// Source exposure: mixed (this copy used the project template and automated local comparison; the element's fields were later written from the pinned image listing of the code that fills the array. Template sources include community headers, CommonLibSSE-NG src/RE/G/GMemory.cpp and executable RTTI, partly through Arrayd36de0_d36de0.h; the pinned image listing).
// Code origin: twin of the matched 0xd36de0 (thirdparty/scaleform/Arrayd36de0_d36de0): source copied with names replaced, the element size and the statistics id changed to this instance's and the element's fields written for it; the heap, allocation-info and policy declarations, after community headers, are included from that unit's header. Layout and role for this instance are inferred.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// 0xe77a20 Arraye77a20::Reserve
// CI hash: 0xe77a20 ?Reserve@Arraye77a20@@QEAAXPEBX_K@Z
// Adapted bodies: Arraye77a20::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); the GMemory and GArrayDefaultPolicy helpers it calls are the ones in Arrayd36de0_d36de0.h, which follow src/RE/G/GMemory.cpp:47 to 74 and include/RE/G/GArrayDefaultPolicy.h:16 to 21 there (MIT).
#include "Arraye77a20_e77a20.h"

namespace
{
constexpr std::uint32_t kStatId = 2;
}

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
void Arraye77a20::Reserve(const void* a_heapAddr, UPInt a_newCapacity)
{
    if (policy.NeverShrinking() && a_newCapacity < policy.GetCapacity()) {
        return;
    }

    if (a_newCapacity < policy.GetMinCapacity()) {
        a_newCapacity = policy.GetMinCapacity();
    }

    if (a_newCapacity == 0) {
        if (data) {
            GMemory::Free(data);
            data = nullptr;
        }
        policy.SetCapacity(0);
    } else {
        const UPInt gran = policy.GetGranularity();
        const UPInt newCapacity = (a_newCapacity + gran - 1) / gran * gran;
        if (data) {
            data = static_cast<Elemente77a20*>(GMemory::Realloc(data, sizeof(Elemente77a20) * newCapacity));
        } else {
            data = static_cast<Elemente77a20*>(GMemory::AllocAutoHeap(a_heapAddr, sizeof(Elemente77a20) * newCapacity, AllocInfo(kStatId)));
        }
        policy.SetCapacity(newCapacity);
    }
}
