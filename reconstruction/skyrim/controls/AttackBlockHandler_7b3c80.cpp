// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: adapted from the cited sibling bodies; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7b3c80 AttackBlockHandler::HandleLeftAttackEvent
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_a_f2.cpp:489
// Adapted bodies: AttackBlockHandler::HandleLeftAttackEvent, after the cited sibling body without its gun parts; the start of the power attack check follows the sibling's DoRightAttack.
#include "AttackBlockHandler_7b3c80.h"

// Handles the left attack button: draws the weapon, casts the left hand's spell, or starts, continues and ends an attack.
void AttackBlockHandler::HandleLeftAttackEvent(const ButtonEvent* a_event)
{
    if (g_player3230778->GetWeaponState() < WEAPON_STATE::kDrawn && a_event->QJustPressed()) {
        g_player3230778->DrawWeaponMagicHands(true);
        return;
    }

    if (g_player3230778->HasCastableSpell(MagicSystem::CastingSource::kLeftHand) && !g_player3230778->WantsBlocking() &&
        (g_player3230778->IsOnFlyingMount() || !g_player3230778->IsOnMount())) {
        HandleMagicEvent(a_event, MagicSystem::CastingSource::kLeftHand);
        return;
    }

    if (a_event->QJustPressed()) {
        g_playerControls31a5698->DoAction(kActionLeftAttack, ActionInput::kPriority2);
        if (!g_player3230778->WantsBlocking() && eCheckForPowerAttack == PAS_NONE) {
            eCheckForPowerAttack = PAS_LEFT;
            pInitialDelay = &g_powerAttackInitialDelay20b8350;
            pSubsequentDelay = &g_powerAttackSubsequentDelay20b8368;
        }
    } else if (eCheckForPowerAttack == PAS_LEFT && a_event->QHeldDown()) {
        HandlePowerAttacks(a_event->heldDownSecs);
    } else if (a_event->QReleased()) {
        g_playerControls31a5698->DoAction(kActionLeftRelease, ActionInput::kPriority2);
        if (eCheckForPowerAttack == PAS_LEFT) {
            eCheckForPowerAttack = PAS_NONE;
            uiNumPowerAttacks = 0;
        }
    }
}
