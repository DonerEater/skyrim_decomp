// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names are labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_a_f4.cpp:132 (TESObjectREFR::RemoveAmmo, the same steps for another part)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2efc00 TESObjectREFR::Function2efc00
// Adapted bodies: none
#include "TESObjectREFR_2efc00.h"

// guess: takes the weapon of one hand off the shown body parts, for the player in both views. The process of an actor then
// drops what it kept about the weapon and is given the weapons again. Does nothing when the process knows no weapon in that hand.
void TESObjectREFR::Function2efc00(bool a_leftHand)
{
    if (!GetCurrent3D()) {
        return;
    }

    BSTSmartPointer<BipedAnim> biped;
    const AcousticSpaceLock    lock;
    Actor* const               actor = AsActor();
    if (actor && actor->currentProcess && !actor->currentProcess->Function7206c0(a_leftHand)) {
        return;
    }

    if (this == g_actor31df300) {
        biped = GetBiped1(true);
        if (biped) {
            biped->Function21b5a0(a_leftHand);
        }
        biped = GetBiped1(false);
    } else {
        biped = GetBiped2();
    }
    if (biped) {
        biped->Function21b5a0(a_leftHand);
    }

    if (actor) {
        AIProcess* const process = actor->currentProcess;
        if (process) {
            process->Function6f6c10(1);
            // NOTE: original, the version of the reference class is called whatever the object is
            actor->Function672750(TESObjectREFR::Get3D2());
            const InventoryEntryData* const left = process->Function7206c0(true);
            if (left) {
                process->Function702720(actor, left->object);
            }
            const InventoryEntryData* const right = process->Function7206c0(false);
            if (right) {
                process->Function702720(actor, right->object);
            }
        }
    }
}
