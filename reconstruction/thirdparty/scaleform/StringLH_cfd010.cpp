// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcfd010 StringLH_cfd010::StringLH_cfd010
// Adapted bodies: none
#include "StringLH_cfd010.h"

#include <cstring>
#include <intrin.h>

// Constructs a local-heap tagged string copy from a_str (or empty string if null).
StringLH_cfd010::StringLH_cfd010(const char* a_str)
{
    const std::size_t      len = a_str != nullptr ? std::strlen(a_str) : 0;
    MemoryHeap_cfd010*     heap = g_globalHeap_cfd010->GetAllocHeap(this);
    StringDataDesc_cfd010* desc;
    if (len == 0) {
        // Atomically increment shared empty-string reference count.
        _InterlockedExchangeAdd(&g_nullData_cfd010.refCount, 1);
        desc = &g_nullData_cfd010;
    } else {
        desc = static_cast<StringDataDesc_cfd010*>(heap->Alloc(len + 16, nullptr));
        desc->data[len] = 0;
        desc->refCount = 1;
        desc->size = len;
    }
    // quirk(R36): original executes zero-length memcpy unconditionally even when a_str is null.
    std::memcpy(desc->data, a_str, len);
    pData = reinterpret_cast<std::uintptr_t>(desc) | 1u;
}
