; Installateur Windows du plugin Studio 8 pour DaVinci Resolve (fabriqué par GitHub, voir .github/workflows/resolve-ofx.yml)
#ifndef MyVersion
  #define MyVersion "1.0"
#endif
[Setup]
AppId={{6B1E2C7A-58D4-4F3B-9C1E-5A8F0D2B7C31}
AppName=Studio 8 pour DaVinci Resolve
AppVersion={#MyVersion}
AppPublisher=Studio 8
DefaultDirName={commoncf64}\OFX\Plugins\Studio8Vision.ofx.bundle
DisableDirPage=yes
DisableProgramGroupPage=yes
ArchitecturesAllowed=x64compatible
ArchitecturesInstallIn64BitMode=x64compatible
PrivilegesRequired=admin
OutputDir=.
OutputBaseFilename=Studio-8-Resolve-Windows
Compression=lzma2
SolidCompression=yes
UninstallDisplayName=Studio 8 pour DaVinci Resolve

[Languages]
Name: "fr"; MessagesFile: "compiler:Languages\French.isl"

[Files]
Source: "win\Studio8Vision.ofx"; DestDir: "{app}\Contents\Win64"; Flags: ignoreversion
Source: "ofx\com.studio8.vision.ofx.png"; DestDir: "{app}\Contents\Resources"; Flags: ignoreversion
Source: "ofx\com.studio8.vision.ofx.png"; DestDir: "{app}\Contents\Resources"; DestName: "com.studio8.vision3.ofx.png"; Flags: ignoreversion
Source: "Studio 8 Vision.dctl"; DestDir: "{commonappdata}\Blackmagic Design\DaVinci Resolve\Support\LUT\Studio 8"; Flags: ignoreversion
Source: "Studio 8 - Export Instagram TikTok.lua"; DestDir: "{commonappdata}\Blackmagic Design\DaVinci Resolve\Fusion\Scripts\Utility"; Flags: ignoreversion

[Code]
// Resolve garde en mémoire la liste des plugins : la mettre de côté pour qu'il relise la nouvelle version.
procedure CurStepChanged(CurStep: TSetupStep);
var F: String;
begin
  if CurStep = ssPostInstall then begin
    F := ExpandConstant('{userappdata}\Blackmagic Design\DaVinci Resolve\Support\OFXPluginCacheV2.xml');
    if FileExists(F) then begin
      DeleteFile(F + '.old');
      RenameFile(F, F + '.old');
    end;
  end;
end;

[Messages]
FinishedLabel=Studio 8 est installé. Relancez DaVinci Resolve : page Étalonnage, bibliothèque Effets, rubrique « Studio 8 ».
