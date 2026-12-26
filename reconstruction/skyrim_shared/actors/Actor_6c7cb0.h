// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing; through AutoMemContext.h, FO4 PDB names, sibling sources and sibling symbol-file names).
// Code origin: written from the pinned image listing; the walk over the graphs comes from gamebryo/nianimation/IAnimationGraphManagerHolder_554060.h, which names its model.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The graph manager types and VisitHolderGraphs: from gamebryo/nianimation/IAnimationGraphManagerHolder_554060.h, labelled there
// Actor: STANDIN EXE_RTTI; only what the compared code uses is declared. Declared again because the merged headers that hold the class do not use the graph manager types of the walk
// Actor::IsInRagdollState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::graphManagerHolder: GUESS(low); in the image this is the base class at 0x38, viewed here as a member
// Actor::Function6c7cb0: GUESS(low); placeholder name as in skyrim/ai/AIProcess_7237c0.h, which declares it without a result because its caller ignores it
// Actor::Function6c7e50: GUESS(low); placeholder name. Its result is taken as 64 bits wide because Function6c7cb0 returns it
// HasRagdollVisitor6c7cb0: STANDIN GUESS(low); the call at 0x555f30 is reconstructed in skyrim_shared/actors/HasRagdollFunctor_555f30.h with a graph pointer type that differs from the one of the walk
// HasRagdollVisitor6c7cb0::success: GUESS(low)
// gWeaponSlotMasks: GUESS(low); the name and type skyrim_shared/inventory/InventoryEntryData_2294f0.h uses for the table at 0x207b1b0
// Actor::unk00, kAllEntries, kTableEntries, a_tableIndex, a_enableFlag, visitor, enable, result, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_554060.h"

// A table of 32-bit values; this unit passes each one on.
constexpr std::int32_t kTableEntries = 10;
extern const std::int32_t gWeaponSlotMasks[kTableEntries];

// Finds out whether any of the visited graphs has a ragdoll; the visit itself is the callee at 0x555f30.
struct HasRagdollVisitor6c7cb0 : GraphVisitor_6b7c40
{
    bool success = false;  // 00
};
static_assert(sizeof(HasRagdollVisitor6c7cb0) == 0x1, "HasRagdollVisitor6c7cb0 size");

class Actor
{
public:
    // Asks Function6c7cb0 for every entry of the table.
    static constexpr std::int32_t kAllEntries = -1;

    std::uint64_t Function6c7cb0(std::int32_t a_tableIndex);                 // compared: 0x6c7cb0
    std::uint64_t Function6c7e50(bool a_enableFlag, std::int32_t a_tableIndex);  // callee at 0x6c7e50
    bool IsInRagdollState() const;                                      // callee at 0x687c20

    std::uint8_t                 unk00[0x38];         // 00
    IAnimationGraphManagerHolder graphManagerHolder;  // 38
};
static_assert(offsetof(Actor, graphManagerHolder) == 0x38, "Actor::graphManagerHolder offset");
