// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and community declarations; the declaration of PlayerControls::DoAction in the shared header follows the cited sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_2_f4_mbsfixedstring-bsintrusiverefcounted.cpp:248
// 0x7aea30 PlayerControls::Function7aea30
// 0x7afb40 PlayerControls::Function7afb40
// Adapted bodies: none
#include "PlayerControls_7aea30.h"

// Ends what the player holds on to with a button: block, bow draw and spell casts, and the held attack button.
void PlayerControls::Function7aea30()
{
    if (g_player3230778) {
        if (g_player3230778->IsBlocking()) {
            g_playerControls31a5698->DoAction(DEFAULT_OBJECT::kActionLeftRelease, ActionInput::kPriority2);
        }
        if (g_player3230778->IsDrawingBow()) {
            if (g_playerCamera31a5478->bowZoomedIn) {
                g_playerControls31a5698->DoAction(DEFAULT_OBJECT::kActionLeftRelease, ActionInput::kPriority2);
            }
            g_playerControls31a5698->DoAction(DEFAULT_OBJECT::kActionRightInterrupt, ActionInput::kPriority2);
        }
        MagicCaster* leftCaster = g_player3230778->GetMagicCasterAt(MagicSystem::CastingSource::kLeftHand);
        MagicCaster* rightCaster = g_player3230778->GetMagicCasterAt(MagicSystem::CastingSource::kRightHand);
        if (leftCaster && leftCaster->HasSpell()) {
            leftCaster->InterruptCast(true);
        }
        if (rightCaster && rightCaster->HasSpell()) {
            rightCaster->InterruptCast(true);
        }
        MagicCaster* otherCaster = g_player3230778->GetMagicCaster(MagicSystem::CastingSource::kOther);
        // NOTE: original reads this caster without a null check
        if (otherCaster->HasSpell()) {
            otherCaster->InterruptCast(true);
        }
    }
    if (attackBlockHandler) {
        attackBlockHandler->SetHeldStateActive(false);
    }
    if (g_ui219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->dialogueMenu)) {
        notifyingHandlers = !g_inputDeviceManager3204b30->Functioncf97b0();
    }
}

// guess: marks a state of the player's input, then ends what the player holds on to with a button.
void PlayerControls::Function7afb40()
{
    data.unk2A = 1;
    Function7aea30();
}
