// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_d_o2.cpp:462
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2df840 TESObjectREFR::AddLockChange
// Adapted bodies: TESObjectREFR::AddLockChange follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESObjectREFR_2df840.h"

// A door without a lock of its own passes the change on to the door on the other side.
void TESObjectREFR::AddLockChange()
{
    if (GetMyLock()) {
        AddChange(kLockExtra);
        const ObjectRefHandlePtr ref(GetHandle());
        GetScriptEventSourceHolder()->SendLockChanged(ref);
    } else {
        const DoorTeleportData* const teleport = GetTeleportData();
        if (teleport) {
            const ObjectRefHandle    linkedDoor = teleport->linkedDoor;
            const ObjectRefHandlePtr door(linkedDoor);
            if (door && door->GetMyLock()) {
                door->AddChange(kLockExtra);
                const ObjectRefHandlePtr ref(door->GetHandle());
                GetScriptEventSourceHolder()->SendLockChanged(ref);
            }
        }
    }
}
