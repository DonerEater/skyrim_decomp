// Source exposure: mixed (sibling decompilation code; community headers through CombatGroup_81cd70.h; CrashLogger PDB names and layouts through DetectionState_7c6510.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x821ce0 CombatGroup::UpdateMembers
// CI hash: 0x821ce0 ?UpdateMembers@CombatGroup@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_0_f5.cpp:235 CombatGroup::UpdateMembers (CC0-1.0)
// Adapted bodies: CombatGroup::UpdateMembers
// kFullyDetected, kHeadVisible, i, entry, member, j, target, state, lowDistance: GUESS(low)
#include "CombatGroup_821ce0.h"

// Lets the members that are not fully processed notice the targets, near ones without any doubt.
void CombatGroup::UpdateMembers()
{
    constexpr std::int32_t kFullyDetected = 100;
    constexpr std::int32_t kHeadVisible = 2;

    for (std::uint32_t i = 0; i < members.size; ++i) {
        const CombatMember& entry = members[i];
        ActorPtr18ff80      member(entry.memberHandle);
        if (member && member->Function6af250() != 0) {
            for (std::uint32_t j = 0; j < targets.size; ++j) {
                const ActorHandle handle = targets[j].targetHandle;
                ActorPtr2676c0    target(handle);
                if (target) {
                    DetectionState state;
                    const float    lowDistance = g_lowDetectionDistance20a39d0;
                    // NOTE: original asks for "not at or beyond" the distance, so a distance that is not a number counts as near
                    if (!(CombatUtilities::CalculateDistanceSquared(member.get(), target.get()) >= lowDistance * lowDistance)) {
                        state.Set(kFullyDetected, true, true, kHeadVisible, target->location, target->location);
                    }
                    UpdateDetection(member.get(), target.get(), state);
                }
            }
        }
    }
}
