// Source exposure: mixed (community headers and, through Arrayd36de0_d36de0.h, CommonLibSSE-NG src/RE/G/GMemory.cpp and executable RTTI; the pinned image listing).
// Code origin: the resize follows the merged 0xd820d0 (reconstruction/thirdparty/scaleform/SpriteEntryArrayd820d0_d820d0.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: HighlightArraye77ac0::Resize and ResizeNoConstruct follow SpriteEntryArrayd820d0 of the merged thirdparty/scaleform/SpriteEntryArrayd820d0_d820d0; ResizeNoConstruct is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 94 (MIT).
// HighlightArraye77ac0, HighlightArraye77ac0::Resize: GUESS(low) STANDIN; the functions around it suggest that the entries are highlighted runs of text
// GArrayDataBase::ResizeNoConstruct, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newSize, GArrayDataBase::oldSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same method, its parameters and its local in HighlightArraye77ac0
// HighlightEntrye77ac0, HighlightEntrye77ac0::unk00, HighlightEntrye77ac0::unk08, HighlightEntrye77ac0::unk10, HighlightEntrye77ac0::unk18, HighlightEntrye77ac0::info, HighlightEntrye77ac0::kNone, HighlightInfoe77ac0, HighlightInfoe77ac0::unk00, HighlightInfoe77ac0::unk08, HighlightInfoe77ac0::unk10, HighlightInfoe77ac0::unk18: GUESS(low) STANDIN; only the starting values are known, that the last four form an object of their own is a guess
// GArrayDataBase::Reserve, GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy, GArrayDataBase::a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here as in the merged Arraye77a20_e77a20.h
// GArrayDefaultPolicy, UPInt: from thirdparty/scaleform/Arrayd36de0_d36de0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "Arrayd36de0_d36de0.h"

// What an entry says besides its places in the text; empty at first.
struct HighlightInfoe77ac0
{
    // Nothing is set yet.
    HighlightInfoe77ac0() :
        unk00(0), unk08(0), unk10(0), unk18(0)
    {}

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint8_t  unk18;  // 18
};

struct HighlightEntrye77ac0
{
    static constexpr std::uint64_t kNone = ~0ull;

    // An entry that covers nothing yet.
    HighlightEntrye77ac0() :
        unk00(kNone), unk08(0), unk10(kNone), unk18(0)
    {}

    std::uint64_t       unk00;  // 00
    std::uint64_t       unk08;  // 08
    std::uint64_t       unk10;  // 10
    std::uint64_t       unk18;  // 18
    HighlightInfoe77ac0 info;   // 20
};
static_assert(sizeof(HighlightEntrye77ac0) == 0x40, "the size of one entry in the merged Arraye77a20_e77a20.h");

// A growable Scaleform array of such entries. The merged Arraye77a20_e77a20.h, which compares Reserve, does not know the type of the
// entries.
struct HighlightArraye77ac0
{
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);  // callee at 0xe77a20, declared only

    // Changes the length and the capacity without building entries.
    void ResizeNoConstruct(const void* a_heapAddr, UPInt a_newSize)
    {
        const UPInt oldSize = size;
        if (a_newSize < oldSize) {
            if (a_newSize < (policy.GetCapacity() >> 1)) {
                Reserve(a_heapAddr, a_newSize);
            }
        } else if (a_newSize >= policy.GetCapacity()) {
            Reserve(a_heapAddr, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }

    // Changes the length and builds the entries added at the end.
    void Resize(UPInt a_newSize);  // compared: 0xe77ac0

    HighlightEntrye77ac0* data;    // 00
    UPInt                 size;    // 08
    GArrayDefaultPolicy   policy;  // 10
};
