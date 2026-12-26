// Source exposure: mixed (this copy used the project template and automated local comparison; the element fields are a guess from the listings at 0xe680f0 and 0xe65440. Template sources include community headers, CommonLibSSE-NG src/RE/G/GMemory.cpp and executable RTTI, partly through Arrayd36de0_d36de0.h; the pinned image listing).
// Code origin: twin of the matched 0xd36de0 (thirdparty/scaleform/Arrayd36de0_d36de0): source copied with names replaced; the element type and the statistics id differ from the exemplar; the heap, allocation-info and policy declarations, after community headers, are included from that unit's header. Layout and role for this instance are inferred.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Arraye67d70::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); the GMemory and GArrayDefaultPolicy helpers it calls are the ones in Arrayd36de0_d36de0.h, which follow src/RE/G/GMemory.cpp:47 to 74 and include/RE/G/GArrayDefaultPolicy.h:16 to 21 there (MIT).
// GArrayDataBase::Reserve, GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity, gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same method, members and parameters of Arraye67d70
// Arraye67d70: STANDIN GUESS(low)
// Elemente67d70::unk00, Elemente67d70::unk04, Elemente67d70::unk08, Elemente67d70::unk0C, Elemente67d70::unk10, Elemente67d70::unk14, Elemente67d70::unk18, Elemente67d70::unk20, Elemente67d70::unk28, Elemente67d70::unk30, Elemente67d70::unk38, kStatId: GUESS(low)
// Elemente67d70: STANDIN GUESS(low); the type has a placeholder name, its fields are a guess at what the code at 0xe680f0 and 0xe65440 handles
// UPInt, GMemory::AllocAutoHeap, GMemory::Realloc, GMemory, GArrayDefaultPolicy, GArrayDefaultPolicy::NeverShrinking, GArrayDefaultPolicy::GetCapacity, AllocInfo, Free, GetGranularity, GetMinCapacity, SetCapacity: from thirdparty/scaleform/Arrayd36de0_d36de0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Arrayd36de0_d36de0.h"

// One element of the array; its field types are our guess.
struct Elemente67d70
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    void*         unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    void*         unk30;  // 30
    std::uint64_t unk38;  // 38
};

// A growable Scaleform array whose element type is not known; only its reserve is compared.
struct Arraye67d70
{
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);

    Elemente67d70* data;            // 00
    UPInt size;                  // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(sizeof(Elemente67d70) == 0x40, "element size");
