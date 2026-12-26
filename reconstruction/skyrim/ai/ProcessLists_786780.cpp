// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; the order of the steps follows the Fallout 4 sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x786780 ProcessLists::AlertActorsToDoorOpen
// CI hash: 0x786780 ?AlertActorsToDoorOpen@ProcessLists@@QEAAXPEAVTESObjectREFR@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_f_f4.cpp:894-918 is the same function of a later game, ProcessLists::AlertActorsToDoorOpen (read while drafting; CC0-1.0)
// Adapted bodies: ProcessLists::AlertActorsToDoorOpen (src/f4staging/f4blk_140f00000_f_f4.cpp:894-918), momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ProcessLists_786780.h"

// Tells the actors that are about to go through a door that it is open.
void ProcessLists::AlertActorsToDoorOpen(TESObjectREFR* a_door)
{
    for (std::uint32_t i = 0; i < highActorHandles.QSize(); ++i) {
        const ActorRefPtr actor(ReadAt(highActorHandles, i));
        if (actor) {
            ActorMover* const mover = actor->GetActorMover();
            if (mover) {
                ObjectRefHandle   doorHandle(nullptr);
                BSPathingLocation location;
                mover->GetNextTeleportDoorOnLoadedPath(doorHandle, location);
                const ObjectRefPtr door(doorHandle);
                if (door.get() == a_door) {
                    const float distance = fDistanceAutomaticallyActivateDoor20aa2d8.GetFloat();
                    if (actor->DistanceSquaredTo(location.position) <= distance * distance) {
                        actor->currentProcess->SetDoorActivated(doorHandle, true);
                    }
                }
            }
        }
    }
}
