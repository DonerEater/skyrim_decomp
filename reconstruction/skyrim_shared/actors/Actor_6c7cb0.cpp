// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing; through AutoMemContext.h, FO4 PDB names, sibling sources and sibling symbol-file names).
// Code origin: written from the pinned image listing; the walk over the graphs comes from gamebryo/nianimation/IAnimationGraphManagerHolder_554060.h, which names its model.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6c7cb0 Actor::Function6c7cb0
// CI hash: 0x6c7cb0 ?Function6c7cb0@Actor@@QEAA_KH@Z
#include "Actor_6c7cb0.h"

// Calls Function6c7e50 for one entry, or for all ten table entries when a_tableIndex is -1. The flag it passes is false only when
// a graph of the actor has a ragdoll and the actor is in the ragdoll state.
std::uint64_t Actor::Function6c7cb0(std::int32_t a_tableIndex)
{
    HasRagdollVisitor6c7cb0 visitor;
    VisitHolderGraphs(graphManagerHolder, visitor);
    const bool enable = !visitor.success || !IsInRagdollState();
    std::uint64_t result = 0;
    if (a_tableIndex != kAllEntries) {
        result = Function6c7e50(enable, a_tableIndex);
    } else {
        for (std::int32_t i = 0; i < kTableEntries; ++i) {
            Function6c7e50(enable, gWeaponSlotMasks[i]);
        }
    }
    return result;
}
