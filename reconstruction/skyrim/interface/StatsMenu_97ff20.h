// Source exposure: mixed (community declarations; the image's run-time type information; permitted sibling game code, through the merged array declarations; the pinned image listing).
// Code origin: BSTArray::push_back is adapted from the merged bscore/BSTArray_7c00f0; StatsMenu::Function97ff20 is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StatsMenu: EXE_RTTI STANDIN; declared again because the merged views (skyrim/interface/Console_909ad0.h, unmapped/support/StatsMenu_97a0d0.h, unmapped/support/StatsMenu_97d860.h) do not name the array at 0x50
// StatsMenu::Function97ff20, unk30: GUESS(low); unk30 is the storage of the second base and two more members, not the community member of that name
// skillTrees: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValue, kOneHanded, kTwoHanded, kArchery, kBlock, kSmithing, kHeavyArmor, kLightArmor, kPickpocket, kLockpicking, kSneak, kAlchemy, kSpeech, kAlteration, kConjuration, kDestruction, kIllusion, kRestoration, kEnchanting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the skills are declared
// BSTArray: EXE_RTTI STANDIN; the specialization adds an append without a check for a full array
// BSTArray::push_back: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SIBLING(fo4-private@1b765c70, author-permission); the name, and the shape of BSTArray::Add
// a_item, index: GUESS(low)
// BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, AddUninitialized, QAllocSize, QBuffer, IMenu: from bscore/BSTArray_3aa130.h and skyrim/interface/IMenu.h, labelled there
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (through bscore/BSTArray_3aa130)
// Adapted bodies: BSTArray::push_back, from the merged bscore/BSTArray_7c00f0, which follows BSTArray::Add of the sibling source named above.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSTArray_3aa130.h"
#include "skyrim/interface/IMenu.h"

// The numbers of the skills among the actor values.
enum class ActorValue
{
    kOneHanded = 6,
    kTwoHanded = 7,
    kArchery = 8,
    kBlock = 9,
    kSmithing = 10,
    kHeavyArmor = 11,
    kLightArmor = 12,
    kPickpocket = 13,
    kLockpicking = 14,
    kSneak = 15,
    kAlchemy = 16,
    kSpeech = 17,
    kAlteration = 18,
    kConjuration = 19,
    kDestruction = 20,
    kIllusion = 21,
    kRestoration = 22,
    kEnchanting = 23
};

template <>
class BSTArray<ActorValue, BSTArrayHeapAllocator> : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Appends a copy of the item and returns its index.
    std::uint32_t push_back(const ActorValue& a_item)
    {
        const std::uint32_t index =
            BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(ActorValue));
        new (static_cast<ActorValue*>(QBuffer()) + index) ActorValue(a_item);
        return index;
    }
};
static_assert(sizeof(BSTArray<ActorValue, BSTArrayHeapAllocator>) == 0x18, "size of the array of actor values");

// The menu with the skill constellations. Its second base and its other members are not declared.
class StatsMenu : public IMenu
{
public:
    void Function97ff20();

    std::uint64_t                               unk30[4];    // 30
    BSTArray<ActorValue, BSTArrayHeapAllocator> skillTrees;  // 50
};
static_assert(offsetof(StatsMenu, skillTrees) == 0x50, "StatsMenu::skillTrees offset");
