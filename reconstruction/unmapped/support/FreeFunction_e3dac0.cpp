// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from binary analysis.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe3dac0 Functione3dac0
// Adapted bodies: none
#include "FreeFunction_e3dac0.h"

// Allocates and initializes a text document on the loader's allocator heap and attaches it.
TextDoc_e3dac0* Functione3dac0(Loader_e3dac0* a_loader, void* a_arg1, void* a_arg2)
{
    Allocator_e3dac0* const alloc = GetAllocator_e3e8f0(a_loader);
    void* const mem = alloc->heap30->Alloc(sizeof(TextDoc_e3dac0), 0);
    TextDoc_e3dac0* const doc = mem != nullptr ? new (mem) TextDoc_e3dac0(alloc) : nullptr;
    AttachDoc_e3dc20(a_loader, doc, a_arg1, a_arg2);
    return doc;
}
