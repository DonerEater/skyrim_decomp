// Source exposure: mixed (community declarations; 2013 map symbol names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, TESDataHandler::formArrays, TESNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// TESNPC::baseFlags, TESNPC::LevelFollowsPlayer: GUESS(low); the word at 0x38 is the actor base flags of CommonLibSSE-NG, which keeps them in a base class of TESNPC
// ActorBaseFlags, ActorBaseFlags::lowFlags, ActorBaseFlags::pcLevelMult, ActorBaseFlags::highFlags: STANDIN GUESS(low); a bit view of the community flag word, bit 7 is kPCLevelMult there
// TESNPC::Function3c28e0: GUESS(low); the name the merged unit skyrim_shared/actors/TESNPC_3c28e0.h uses. Declared with a parameter here because the call passes a zero that the callee does not read
// TESDataHandler::Function1b7260, TESDataHandler::unk000, TESNPC::unk00, kNPCFormType, npc, it: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSTArrayIterator: from skyrim_shared/forms/BGSListForm_3202f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/BGSListForm_3202f0.h"

// The flag word of an actor base; only the bit read here has its own name.
struct ActorBaseFlags
{
    std::uint32_t lowFlags : 7;     // bits 0 to 6
    std::uint32_t pcLevelMult : 1;  // bit 7
    std::uint32_t highFlags : 24;   // bits 8 to 31
};
static_assert(sizeof(ActorBaseFlags) == 0x4, "ActorBaseFlags size");

class TESNPC
{
public:
    // Whether the character's level follows the player's.
    bool LevelFollowsPlayer() const { return baseFlags.pcLevelMult; }

    void Function3c28e0(std::uint32_t);  // compared callee: 0x3c28e0

    std::uint8_t   unk00[0x38];  // 00
    ActorBaseFlags baseFlags;    // 38
};
static_assert(offsetof(TESNPC, baseFlags) == 0x38, "TESNPC::baseFlags offset");

// The form-type index of non-player characters.
constexpr std::size_t kNPCFormType = 0x2B;

class TESDataHandler
{
public:
    void Function1b7260();  // compared: 0x1b7260

    std::uint8_t                             unk000[0x10];      // 000
    BSTArray<TESNPC*, BSTArrayHeapAllocator> formArrays[0x8A];  // 010; one array per form type, viewed with the element type used here
};
static_assert(offsetof(TESDataHandler, formArrays) + kNPCFormType * sizeof(BSTArray<TESNPC*, BSTArrayHeapAllocator>) == 0x418, "the array of non-player characters");
