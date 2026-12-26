// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: ExtraDataList::ForEachLinkedRefChildPair adapted from the cited sibling body and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_e_f4_mbstarray.cpp:484
// arFunc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling takes a template functor that can stop the walk, here it is a virtual call that cannot
// ExtraLinkedRefChildren, ExtraLinkedRefChildren::GetType, ExtraLinkedRefChildren::linkedChildren, LinkedRefChild, LinkedRefChild::keyword, LinkedRefChild::refr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LinkedRefChildVisitor, LinkedRefChildVisitor::Slot00, LinkedRefChildVisitor::Visit, a_keyword, a_ref: GUESS(low)
// Adapted bodies: ExtraDataList::ForEachLinkedRefChildPair from the cited sibling
// LinkedRefChild::unk0C: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "BSExtraData_17e840.h"
#include "../refs/HandleManager18ff80_18ff80.h"

class ExtraLinkedRefChildren : public BSExtraData
{
public:
    struct LinkedRefChild
    {
        BGSKeyword*     keyword;  // 00
        ObjectRefHandle refr;     // 08
        std::uint32_t   unk0C;    // 0C
    };
    static_assert(sizeof(LinkedRefChild) == 0x10, "LinkedRefChild size");

    ExtraDataType GetType() const override;  // 01

    BSTSmallArray<LinkedRefChild, 1> linkedChildren;  // 10
};
static_assert(sizeof(ExtraLinkedRefChildren) == 0x30, "ExtraLinkedRefChildren size");

class LinkedRefChildVisitor
{
public:
    virtual void Slot00();                                          // 00
    virtual void Visit(BGSKeyword* a_keyword, TESObjectREFR* a_ref);  // 01
};
