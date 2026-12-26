// Source exposure: mixed (this copy used the project template and automated local comparison; the element fields are a guess from the listings at 0xe680f0 and 0xe65440. Template sources include community headers, CommonLibSSE-NG src/RE/G/GMemory.cpp and executable RTTI, partly through Arrayd36de0_d36de0.h; the pinned image listing).
// Code origin: twin of the matched 0xd36de0 (thirdparty/scaleform/Arrayd36de0_d36de0): source copied with names replaced; the element type and the statistics id differ from the exemplar; the heap, allocation-info and policy declarations, after community headers, are included from that unit's header. Layout and role for this instance are inferred.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe67d70 Arraye67d70::Reserve
// CI hash: 0xe67d70 ?Reserve@Arraye67d70@@QEAAXPEBX_K@Z
// Labels: Arraye67d70_e67d70.h.
// Adapted bodies: Arraye67d70::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); the GMemory and GArrayDefaultPolicy helpers it calls are the ones in Arrayd36de0_d36de0.h, which follow src/RE/G/GMemory.cpp:47 to 74 and include/RE/G/GArrayDefaultPolicy.h:16 to 21 there (MIT).
#include "Arraye67d70_e67d70.h"

namespace
{
constexpr std::uint32_t kStatId = 131;
}

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
void Arraye67d70::Reserve(const void* a_heapAddr, UPInt a_newCapacity)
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
            data = static_cast<Elemente67d70*>(GMemory::Realloc(data, sizeof(Elemente67d70) * newCapacity));
        } else {
            data = static_cast<Elemente67d70*>(GMemory::AllocAutoHeap(a_heapAddr, sizeof(Elemente67d70) * newCapacity, AllocInfo(kStatId)));
        }
        policy.SetCapacity(newCapacity);
    }
}
