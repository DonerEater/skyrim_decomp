// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11ead60 PointerArray_11ead60::PointerArray_11ead60
// CI hash: 0x11ead60 ??0PointerArray_11ead60@@QEAA@AEBUSourceArray_11ead60@@@Z
#include "FreeFunction_11ead60.h"

// Collects the shared object of every source; a missing source leaves its place empty.
PointerArray_11ead60::PointerArray_11ead60(const SourceArray_11ead60& a_source) :
    PointerArray_11ead60()
{
    const std::uint32_t count = a_source.size;
    SetSize_11eb3c0(this, count);
    for (std::uint32_t i = 0; i < count; ++i) {
        const Source_11ead60* const source = a_source.items[i];
        if (source != nullptr) {
            RefPointer_11ead60* const items = capacity < 0 ? reinterpret_cast<RefPointer_11ead60*>(inlineItems) : heapItems;
            items[i] = RefPointer_11ead60(source->shared);
        }
    }
}
