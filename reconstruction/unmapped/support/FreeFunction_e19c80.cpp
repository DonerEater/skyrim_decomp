// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe19c80 Functione19c80
// Adapted bodies: none.
#include "FreeFunction_e19c80.h"

// Allocates and initializes a derived string-keyed object on the Scaleform heap, binds it into out, and releases the temporary reference.
Result_e19c80* Functione19c80(
    Result_e19c80* out,
    const void* src,
    std::uint32_t flags,
    GRefCountImpl* refObj)
{
    void* const raw = g_heap_e19c80->Alloc_50(sizeof(Derived_e19c80), nullptr);
    Derived_e19c80* const obj = raw != nullptr ? new (raw) Derived_e19c80(src, flags, refObj) : nullptr;
    InitResult_d06930(out, &g_tag_e19c80, obj);
    if (obj != nullptr) {
        obj->Release();
    }
    return out;
}
