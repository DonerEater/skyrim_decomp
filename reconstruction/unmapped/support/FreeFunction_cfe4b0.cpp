// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xcfe4b0 Functioncfe4b0
// Adapted bodies: none
#include "FreeFunction_cfe4b0.h"

// Shares or copies a_src's string buffer into a_self depending on whether both belong to the same heap.
void Functioncfe4b0(String_cfe4b0* a_self, const String_cfe4b0* a_src)
{
    DataDesc_cfe4b0* desc = reinterpret_cast<DataDesc_cfe4b0*>(a_src->bits & ~std::uintptr_t(3));
    Heap_cfe4b0* dstHeap = g_globalHeap_cfe4b0->GetAllocHeap(a_self);
    Heap_cfe4b0* srcHeap = nullptr;
    switch (static_cast<std::uint32_t>(a_src->bits) & 3U) {
    case 0:
        srcHeap = g_globalHeap_cfe4b0;
        break;
    case 1:
        srcHeap = g_globalHeap_cfe4b0->GetAllocHeap(a_src);
        break;
    case 2:
        srcHeap = a_src->heap;
        break;
    default:
        break;
    }

    if (srcHeap == dstHeap) {
        // Atomic reference-count increment across threads sharing this string buffer.
        _InterlockedExchangeAdd(&desc->refCount, 1);
        a_self->bits = reinterpret_cast<std::uintptr_t>(desc) | 1U;
    } else {
        const std::uint64_t len = desc->sizeAndFlag & 0x7FFFFFFFFFFFFFFFULL;
        const std::uint64_t flag = desc->sizeAndFlag & 0x8000000000000000ULL;
        DataDesc_cfe4b0* copy = a_self->AllocDataCopy(dstHeap, len, flag, desc->data, len);
        a_self->bits = reinterpret_cast<std::uintptr_t>(copy) | 1U;
    }
}
