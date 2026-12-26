// Source exposure: mixed (sibling sources; sibling symbol map; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x66fca0 WeaponHandlerHelper::WeaponSheatheHandler
// Adapted bodies: WeaponHandlerHelper::WeaponSheatheHandler, from the Fallout 4 body cited below; the helpers named in the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_d_f4.cpp:231
#include "WeaponHandlerHelper_66fca0.h"

namespace
{
    // guess: the change both hands go through here
    constexpr std::uint32_t kChangeKind = 2;
}

// Puts the actor's weapons away: hangs them back on the body, clears the drawn state, tells the process about both
// hands, and updates the camera that follows the actor and the player's display.
void WeaponHandlerHelper::WeaponSheatheHandler(Actor& a_actor)
{
    TESObjectWEAP* const rightWeapon = a_actor.GetHandWeapon(false);
    TESObjectWEAP* const leftWeapon = a_actor.GetHandWeapon(true);
    a_actor.ReparentWeapon(rightWeapon, false, false);
    if (leftWeapon) {
        a_actor.ReparentWeapon(leftWeapon, false, true);
    }
    a_actor.SetWeaponMagicDrawn(false);

    AIProcess* const process = a_actor.currentProcess;
    if (process) {
        process->Function728500(HandChange728500{ kChangeKind, true });
        process->Function728500(HandChange728500{ kChangeKind, false });
    }

    if (g_playerCamera31a5478->IsCameraTarget(a_actor) || a_actor.IsOnMount()) {
        g_playerCamera31a5478->UpdateThirdPerson(false);
    }
    if (&a_actor == g_actor31df300 && g_player3230778->IsOnMount()) {
        SendHUDMessage::PopHUDMode(g_hudMode191c180);
    }
}
