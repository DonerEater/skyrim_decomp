// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh-reconstruction.json
// 0x2f1990 TESObjectREFR::CalculateWouldDoFavor
// CI hash: 0x2f1990 ?CalculateWouldDoFavor@TESObjectREFR@@QEAA_NPEAVActor@@@Z
// Adapted bodies: TESObjectREFR::CalculateWouldDoFavor, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_c_f2.cpp (CC0-1.0).
#include "TESObjectREFR_2f1990.h"

namespace
{
    // guess: what the refusal says.
    constexpr std::uint32_t kFavors = 4;
    constexpr std::uint32_t kRefuse = 0x11;

    constexpr float        kGoodMorality = 1.0f;
    constexpr std::int32_t kCloseRelationship = 4;
}

// Tells whether the actor would use this reference when the player asks for it; a refusal is spoken.
bool TESObjectREFR::CalculateWouldDoFavor(Actor* a_actor)
{
    if (a_actor->SlotE3() && !a_actor->Refuses6c98c0()) {
        a_actor->currentProcess->ProcessGreet(a_actor, kFavors, kRefuse, g_player3230778, nullptr, false, false, true, false);
        return false;
    }
    bool ownedByOther = !IsAnOwner(a_actor, true, false);
    if (ownedByOther && IsAnOwner(g_player3230778, true, false)) {
        ownedByOther = false;
    }
    float morality = a_actor->actorValues.GetActorValue(ActorValue::kMorality);
    Actor* target = AsActor();
    if (target) {
        const std::int32_t reaction = a_actor->GetFactionFightReaction(target);
        if (reaction > 1) {
            a_actor->currentProcess->ProcessGreet(a_actor, kFavors, kRefuse, g_player3230778, nullptr, false, false, true, false);
            return false;
        }
        if (morality == kGoodMorality) {
            const std::int32_t relationship = BGSRelationship::GetRelationshipLevel(a_actor->GetNPC(), target->GetNPC());
            if (reaction == 1 || relationship > kCloseRelationship) {
                morality = 0.0f;
            }
        }
        return data.objectReference->CalculateDoFavor(a_actor, ownedByOther, this, morality);
    }
    return data.objectReference->CalculateDoFavor(a_actor, ownedByOther, this, morality);
}
