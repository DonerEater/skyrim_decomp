// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_9_f4.cpp:539 (TESObjectREFR::AttachAmmo)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2efe20 TESObjectREFR::AttachAmmo
// Adapted bodies: none
#include "TESObjectREFR_2efe20.h"

// Puts ammunition on the shown body parts, for the player in both views, and has the actor refresh what depends on them.
void TESObjectREFR::AttachAmmo(TESAmmo* a_ammo)
{
    if (!GetCurrent3D()) {
        return;
    }

    BSTSmartPointer<BipedAnim> biped;
    const AcousticSpaceLock    lock;
    Actor* const               actor = AsActor();
    if (this == g_actor31df300) {
        biped = GetBiped1(true);
        if (biped) {
            biped->AttachBipedAmmo(a_ammo);
        }
        biped = GetBiped1(false);
    } else {
        biped = GetBiped2();
    }
    if (biped) {
        biped->AttachBipedAmmo(a_ammo);
    }

    if (actor) {
        actor->AdjustArrowsInQuiver(biped, nullptr);
        actor->Function672750(GetCurrent3D());
        actor->UpdateAlpha();
    }
}
