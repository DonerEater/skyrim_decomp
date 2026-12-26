// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: BGSCreatedObjectManager::IncrementRef adapted from the cited sibling body and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_4_f4.cpp:165
// CreatedObjectManager_140d14a80::IncrementRef_140d14a80 (BGSCreatedObjectManager::IncrementRef here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSCreatedObjectManager, CreatedMagicItemData, magicItem, refCount, potions, poisons, lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of the manager, with the counter declared without volatile
// a_item, CreatedItemMap, unk00, unk98: GUESS(low)
// BSSpinLockGuard, BSSpinLock: declared and labelled in bscore/BSSpinLockGuard_199fa0.h and bscore/BSSpinLock.h
// Adapted bodies: BGSCreatedObjectManager::IncrementRef from the cited sibling
// CreatedMagicItemData::unk0C: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "../../bscore/BSTScatterTableKernel_640b30.h"
#include "../magic/MagicItem_150df0.h"

class BGSCreatedObjectManager
{
public:
    struct CreatedMagicItemData
    {
        MagicItem*    magicItem;  // 00
        std::uint32_t refCount;   // 08
        std::uint32_t unk0C;      // 0C
    };
    static_assert(sizeof(CreatedMagicItemData) == 0x10, "CreatedMagicItemData size");

    // The created items by form ID.
    using CreatedItemMap = BSTHashMap<std::uint32_t, CreatedMagicItemData>;
    static_assert(sizeof(CreatedItemMap) == 0x30, "CreatedItemMap size");

    void IncrementRef(AlchemyItem* a_item);  // compared: 0x63f540

    std::uint64_t    unk00[7];  // 00
    CreatedItemMap   potions;   // 38
    CreatedItemMap   poisons;   // 68
    std::uint64_t    unk98[6];  // 98
    BSSpinLock       lock;      // C8
};
static_assert(offsetof(BGSCreatedObjectManager, lock) == 0xC8, "BGSCreatedObjectManager::lock offset");
static_assert(sizeof(BGSCreatedObjectManager) == 0xD0, "BGSCreatedObjectManager size");
