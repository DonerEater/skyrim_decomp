// Source exposure: mixed (this copy used the project template and automated local comparison; the element's fields were later written from the pinned image listing of the code that fills the array. Template sources include community headers, CommonLibSSE-NG src/RE/G/GMemory.cpp and executable RTTI, partly through Arrayd36de0_d36de0.h; the pinned image listing).
// Code origin: twin of the matched 0xd36de0 (thirdparty/scaleform/Arrayd36de0_d36de0): source copied with names replaced, the element size and the statistics id changed to this instance's and the element's fields written for it; the heap, allocation-info and policy declarations, after community headers, are included from that unit's header. Layout and role for this instance are inferred.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Arrayd2d8c0::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); the GMemory and GArrayDefaultPolicy helpers it calls are the ones in Arrayd36de0_d36de0.h, which follow src/RE/G/GMemory.cpp:47 to 74 and include/RE/G/GArrayDefaultPolicy.h:16 to 21 there (MIT).
// GArrayDataBase::Reserve, GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity, gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same method, members and parameters of Arrayd2d8c0
// AllocAutoHeap, AllocInfo, Free, GArrayDefaultPolicy, GMemory, GetCapacity, GetGranularity, GetMinCapacity, NeverShrinking, Realloc, SetCapacity, UPInt: from thirdparty/scaleform/Arrayd36de0_d36de0.h, labelled there
// Arrayd2d8c0: STANDIN GUESS(low)
// Elementd2d8c0::unk00, Elementd2d8c0::unk08, kStatId: GUESS(low)
// Elementd2d8c0: STANDIN GUESS(low); the meaning of the fields is not established
// a_heapAddr, a_newCapacity: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "Arrayd36de0_d36de0.h"

// One element: a 32-bit word and a pointer.
struct Elementd2d8c0
{
    std::uint32_t unk00;  // 00
    void*         unk08;  // 08
};

// A growable Scaleform array whose element type is not known; only its reserve is compared.
struct Arrayd2d8c0
{
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);

    Elementd2d8c0* data;            // 00
    UPInt size;                  // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(sizeof(Elementd2d8c0) == 0x10, "element size");
