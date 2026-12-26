// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESQuest_3d5680::CanRefBeAlias, TESObjectREFR_3d5680::GetFormID, TESObjectREFR_3d5680::IsDeleted, TESObjectREFR_3d5680::IsDisabled, TESObjectREFR_3d5680::IsDestroyed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3d5680 TESQuest_3d5680::CanRefBeAlias
// CI hash: 0x3d5680 ?CanRefBeAlias@TESQuest_3d5680@@SA_NPEAVTESObjectREFR_3d5680@@_N111@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_b_o2.cpp:452
// Adapted bodies: TESQuest_3d5680::CanRefBeAlias, TESObjectREFR_3d5680::GetFormID, TESObjectREFR_3d5680::IsDeleted, TESObjectREFR_3d5680::IsDisabled, TESObjectREFR_3d5680::IsDestroyed, from src/f4staging/f4blk_1405d0000_b_o2.cpp (0x1405dbc10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESQuest_3d5680.h"

// The form type of an actor.
constexpr std::uint8_t kActorFormType = 0x3E;

// Tells whether a quest may fill an alias with the reference: it must exist and pass every test that the caller has not waived.
bool TESQuest_3d5680::CanRefBeAlias(TESObjectREFR_3d5680* apRef, bool abAllowDead, bool abAllowDisabled, bool abAllowReserved, bool abAllowDestroyed)
{
    bool bResult = true;
    if (!apRef || apRef->IsDeleted() || apRef->IsUnk18Bit0()) {
        bResult = false;
    } else if (!abAllowReserved && IsFormReserved(apRef->GetFormID())) {
        bResult = false;
    } else {
        if (!abAllowDead) {
            Actor_3d5680* pActor = apRef->cFormType == kActorFormType ? static_cast<Actor_3d5680*>(apRef) : nullptr;
            if (pActor && pActor->IsDead(false)) {
                if (!pActor->GetRefRespawns() || !pActor->ShouldReset(g_calendar21a05d0->GetHoursPassed(), false)) {
                    bResult = false;
                }
            }
        }
        if (bResult && !abAllowDisabled) {
            bResult = !apRef->IsDisabled();
        }
        if (bResult && !abAllowDestroyed) {
            bResult = !apRef->IsDestroyed();
        }
    }
    return bResult;
}
