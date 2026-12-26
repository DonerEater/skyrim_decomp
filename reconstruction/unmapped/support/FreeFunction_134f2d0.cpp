// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the release follows the merged 0x13539f0 (unmapped/support/FreeFunction_13539f0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x134f2d0 DeleteElement134f2d0<Tag134f2d0>
// 0x134f230 DeleteElement134f2d0<Tag134f230>
// CI hash: 0x134f2d0 ??$DeleteElement134f2d0@UTag134f2d0@@@@YAXPEAUElement134f2d0@@@Z
// CI hash: 0x134f230 ??$DeleteElement134f2d0@UTag134f230@@@@YAXPEAUElement134f2d0@@@Z
// Adapted bodies: the release of the memory from Function13539f0 of the merged unmapped/support/FreeFunction_13539f0.cpp
#include "FreeFunction_134f2d0.h"

// Destroys an element and gives its memory back, when there is one. Memory is only given back while both functions are set.
template <class Tag>
void DeleteElement134f2d0(Element134f2d0* a_element)
{
    if (a_element) {
        a_element->~Element134f2d0();
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_element);
        }
    }
}

// The two copies in the image.
template void DeleteElement134f2d0<Tag134f2d0>(Element134f2d0* a_element);
template void DeleteElement134f2d0<Tag134f230>(Element134f2d0* a_element);
