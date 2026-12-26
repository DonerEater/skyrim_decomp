// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the sources of the included headers).
// Code origin: adapted from f4blk_140f40000_b_f2.cpp:154 and f4blk_140f40000_8_f2.cpp:513; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7b42a0 AttackBlockHandler::HandleRightAttackEvent
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_b_f2.cpp:154
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_8_f2.cpp:513
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_0_f2.cpp:158
// Adapted bodies: AttackBlockHandler::HandleRightAttackEvent, after f4blk_140f40000_b_f2.cpp:154 without its gun parts; the choice of the power attack delays follows DoRightAttack in f4blk_140f40000_8_f2.cpp:513.
#include "AttackBlockHandler_7b42a0.h"

// Handles the right attack button: draws the weapon, casts the right hand's spell, or starts, continues and ends an attack.
void AttackBlockHandler::HandleRightAttackEvent(const ButtonEvent* a_event)
{
    if (g_player3230778->actorState2.weaponState < WEAPON_STATE::kDrawn && a_event->QJustPressed()) {
        g_player3230778->DrawWeaponMagicHands(true);
        return;
    }

    if (g_player3230778->HasCastableSpell(MagicSystem::CastingSource::kRightHand) && !g_player3230778->WantsBlocking()) {
        HandleMagicEvent(a_event, MagicSystem::CastingSource::kRightHand);
        return;
    }

    if (a_event->QJustPressed()) {
        g_playerControls31a5698->DoAction(kActionRightAttack, ActionInput::kTry);
        if (eCheckForPowerAttack == PAS_NONE) {
            if (!g_player3230778->WantsBlocking()) {
                pInitialDelay = &g_powerAttackInitialDelay20b8350;
                pSubsequentDelay = &g_powerAttackSubsequentDelay20b8368;
            } else {
                pInitialDelay = &g_powerBashInitialDelay20b8380;
                pSubsequentDelay = &g_powerBashSubsequentDelay20b8398;
            }
            eCheckForPowerAttack = PAS_RIGHT;
        }
        g_player3230778->Function7513d0();
    } else if (a_event->QHeldDown()) {
        if (eCheckForPowerAttack == PAS_RIGHT) {
            HandlePowerAttacks(a_event->heldDownSecs);
        }
        g_player3230778->Function751460(a_event->heldDownSecs);
    } else if (a_event->QReleased()) {
        g_playerControls31a5698->DoAction(kActionRightRelease, ActionInput::kTry);
        g_player3230778->Function7514f0();
        if (eCheckForPowerAttack == PAS_RIGHT) {
            eCheckForPowerAttack = PAS_NONE;
            uiNumPowerAttacks = 0;
        }
    }
}
