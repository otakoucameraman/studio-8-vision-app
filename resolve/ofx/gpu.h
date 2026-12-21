// Studio 8 — calcul sur carte graphique (interface commune).
#pragma once
#include <cstddef>
struct S8GP;
// OpenCL (Windows) : file de commandes et images fournies par Resolve
bool s8_cl_render_queue(void* queue, void* src, void* dst, const S8GP& g);
// OpenCL : images en mémoire ordinaire, calcul envoyé à la carte graphique
bool s8_cl_render_memory(const float* src, float* dst, size_t srcBytes, size_t dstBytes, const S8GP& g);
const char* s8_cl_last_error();
// Metal (Mac) : file de commandes et images fournies par Resolve
bool s8_mtl_render_queue(void* queue, void* src, void* dst, const S8GP& g);
