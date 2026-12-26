-- Studio 8 : exporte la timeline ouverte pour Instagram et TikTok, en un clic.
-- Menu de DaVinci Resolve : Espace de travail > Scripts > Studio 8 - Export Instagram TikTok
-- Repères : Instagram demande MP4 H.264, 23 à 60 images/s, 25 Mb/s au plus, son AAC 48 kHz ; TikTok recommande MP4 H.264, 23 à 60 images/s.
-- Le cadrage, les couleurs et l'exposition de la timeline ne sont pas touchés.

local WIN = package.config:sub(1, 1) == "\\"
local SEP = WIN and "\\" or "/"

local function message(titre, texte)
  print(titre .. "\n" .. texte)
  pcall(function()
    local f = fu or fusion or Fusion()
    local ui = f.UIManager
    local disp = bmd.UIDispatcher(ui)
    local win = disp:AddWindow({ ID = "S8Export", WindowTitle = "Studio 8", Geometry = { 500, 300, 560, 300 },
      ui:VGroup{ ui:Label{ ID = "T", Text = titre .. "\n\n" .. texte, WordWrap = true, Weight = 1 },
        ui:HGroup{ Weight = 0, ui:HGap(0, 1), ui:Button{ ID = "OK", Text = "OK" } } } })
    function win.On.OK.Clicked() disp:ExitLoop() end
    function win.On.S8Export.Close() disp:ExitLoop() end
    win:Show(); disp:RunLoop(); win:Hide()
  end)
end

local function pair(x) return math.max(2, math.floor(x / 2 + .5) * 2) end

local function export()
  local r = resolve or (Resolve and Resolve()) or (bmd and bmd.scriptapp and bmd.scriptapp("Resolve"))
  local projet = r and r:GetProjectManager():GetCurrentProject()
  local tl = projet and projet:GetCurrentTimeline()
  if not tl then return "Rien à exporter", "Ouvrez d'abord votre montage (une timeline), puis relancez." end
  if projet:IsRenderingInProgress() then return "Un export est déjà en cours", "Attendez qu'il se termine, puis relancez." end

  local W, H = tonumber(tl:GetSetting("timelineResolutionWidth")), tonumber(tl:GetSetting("timelineResolutionHeight"))
  local ips = tonumber((tostring(tl:GetSetting("timelineFrameRate")):gsub(",", "."):match("[%d%.]+")))
  if not (W and H and ips and W > 0 and H > 0) then return "Export impossible", "Je n'arrive pas à lire la taille ou la cadence de ce montage." end
  if ips < 23 or ips > 60 then
    return "Cadence non acceptée", "Ce montage est à " .. ips .. " images par seconde. Instagram et TikTok demandent entre 23 et 60. Je n'ai rien exporté."
  end
  -- petit côté ramené à 1080, sans jamais agrandir ni recadrer
  local k = math.min(1, 1080 / math.min(W, H))
  local w, h = pair(W * k), pair(H * k)
  local debit = ips > 31 and 20000 or 15000 -- kb/s

  local maison = os.getenv(WIN and "USERPROFILE" or "HOME")
  local dossier = maison .. SEP .. (WIN and "Videos" or "Movies") .. SEP .. "Studio 8 Reseaux"
  if bmd and bmd.createdir then pcall(bmd.createdir, dossier) end
  local nom = (tl:GetName() or "Montage"):gsub('[/\\:%*%?"<>|%%%c]', "-") .. "_Reseaux_" .. os.date("%Y-%m-%d_%Hh%M%S")

  local codec
  for n, id in pairs(projet:GetRenderCodecs("mp4") or {}) do
    n, id = tostring(n), tostring(id)
    if (n:find("H.264", 1, true) or id:find("H264", 1, true)) and (not codec or #id < #codec) then codec = id end
  end
  if not projet:SetCurrentRenderFormatAndCodec("mp4", codec or "H264") then return "Export impossible", "Resolve n'accepte pas le format MP4 H.264 sur cet ordinateur. Je n'ai rien exporté." end
  projet:SetCurrentRenderMode(1) -- tout le montage dans un seul fichier

  -- réglages indispensables : si un seul est refusé, on n'exporte pas
  for _, s in ipairs({
    { "le dossier", { TargetDir = dossier } }, { "le nom", { CustomName = nom } },
    { "la taille", { FormatWidth = w, FormatHeight = h } }, { "le débit", { VideoQuality = debit } },
    { "l'image et le son", { SelectAllFrames = true, ExportVideo = true, ExportAudio = true } },
  }) do
    if not projet:SetRenderSettings(s[2]) then return "Export impossible", "Resolve a refusé " .. s[1] .. ". Je n'ai rien exporté." end
  end
  -- réglages de confort : selon la version de Resolve et l'encodeur, certains n'existent pas
  local refus = {}
  for _, s in ipairs({
    { "son AAC", { AudioCodec = "aac" } }, { "son 48 kHz", { AudioSampleRate = 48000 } },
    { "profil High", { EncodingProfile = "High" } }, { "double passe", { MultiPassEncode = true } },
    { "lecture rapide en ligne", { NetworkOptimization = true } },
  }) do
    local ok, res = pcall(function() return projet:SetRenderSettings(s[2]) end)
    if not (ok and res) then refus[#refus + 1] = s[1] end
  end

  local job = projet:AddRenderJob()
  if not job or job == "" then return "Export impossible", "Resolve n'a pas pu ajouter l'export à la liste. Je n'ai rien exporté." end
  r:OpenPage("deliver")
  if not projet:StartRendering({ job }) then return "Export prêt, mais pas lancé", "Il est dans la liste de la page Exportation : cliquez sur « Tout exporter »." end

  local t = w .. " x " .. h .. ", " .. ips .. " images par seconde, MP4 H.264, " .. (debit / 1000) .. " Mb/s.\nDossier : " .. dossier
  if W > H then t = t .. "\n\nAttention : ce montage est horizontal. Pour un Reel ou TikTok plein écran, il faut une timeline verticale (1080 x 1920)." end
  if #refus > 0 then t = t .. "\n\nNon réglé par cette version de Resolve : " .. table.concat(refus, ", ") .. "." end
  return "Export lancé", t .. "\n\nDans Instagram : Profil > Menu > Qualité des médias > activez l'envoi en qualité maximale."
end

local ok, titre, texte = pcall(export)
if ok then message(titre, texte) else message("Export impossible", "Erreur : " .. tostring(titre)) end
