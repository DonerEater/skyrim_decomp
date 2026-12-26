// Source exposure: mixed (community declarations; CrashLogger PDB names; the run-time type information of the image; sibling source fnv_decomp and f3_decomp through gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x675930 Actor::DrawWeaponMagicHands
// CI hash: 0x675930 ?DrawWeaponMagicHands@Actor@@UEAAX_N@Z
// weapon, started, actionData: GUESS(low)
// Adapted bodies: none
#include "Actor_675930.h"

// Starts to draw or to put away the weapon and records the new weapon state. A request that undoes one still waiting only
// changes the state; nothing happens while the wanted state is already reached or on its way.
void Actor::DrawWeaponMagicHands(bool a_draw)
{
    const WEAPON_STATE weapon = GetWeaponState();
    if (a_draw) {
        if (weapon == WEAPON_STATE::kWantToSheathe) {
            actorState2.weaponState = WEAPON_STATE::kDrawn;
        } else if (weapon != WEAPON_STATE::kDrawing && weapon != WEAPON_STATE::kDrawn) {
            bool started = false;
            if (!currentProcess || !currentProcess->Function6f30f0()) {
                TESActionData actionData(kActionType1, this, GetDefaultAction(Function1c8530(), kActionDraw), nullptr);
                started = actionData.Process();
            }
            actorState2.weaponState = started ? WEAPON_STATE::kDrawing : WEAPON_STATE::kWantToDraw;
            if (currentProcess) {
                currentProcess->Function725bc0(true);
            }
        }
    } else {
        if (weapon == WEAPON_STATE::kWantToDraw) {
            actorState2.weaponState = WEAPON_STATE::kSheathed;
        } else if (weapon != WEAPON_STATE::kSheathing && weapon != WEAPON_STATE::kSheathed) {
            TESActionData actionData(kActionType1, this, GetDefaultAction(Function1c8530(), kActionSheath), nullptr);
            actorState2.weaponState = actionData.Process() ? WEAPON_STATE::kSheathing : WEAPON_STATE::kWantToSheathe;
            if (currentProcess) {
                currentProcess->Function725bc0(false);
            }
        }
    }
}
