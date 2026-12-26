// Source exposure: mixed (BSTArray_ce0a20.h and BSUserContent_584ba0.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner64a830, Owner64a830::Add, Owner64a830::Build64a8d0, Item64a830, unk00, unk10, key, unk48, unk60, unk68, unk78, unk79, a_content, a_index, a_count, index: GUESS(low) STANDIN; original names are unknown
// BSTArrayBase, BSTArrayBase::AddUninitialized, BSTArrayHeapAllocator::QAllocSize, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: labelled in bscore/BSTArray_ce0a20.h
// BSPlatform::BSUserContent, BSPlatform::TextPairKey, BSPlatform::NumberedText: labelled in bscore/BSUserContent_584ba0.h
#pragma once
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/BSUserContent_584ba0.h"

using BSPlatform::BSUserContent;

// What the array keeps of a description.
struct Item64a830
{
    BSString                 unk00;  // 00
    BSString                 unk10;  // 10
    BSPlatform::TextPairKey  key;    // 20
    BSPlatform::NumberedText unk48;  // 48
    std::int64_t             unk60;  // 60
    BSString                 unk68;  // 68
    bool                     unk78;  // 78
    bool                     unk79;  // 79
};
static_assert(sizeof(Item64a830) == 0x80, "Item64a830 size");

class Owner64a830 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    std::uint32_t Add(BSUserContent a_content);  // compared: 0x64a830

    // Builds a_count items from the description, starting at a_index.
    void Build64a8d0(std::uint32_t a_index, std::uint32_t a_count, BSUserContent a_content);  // callee at 0x64a8d0
};
