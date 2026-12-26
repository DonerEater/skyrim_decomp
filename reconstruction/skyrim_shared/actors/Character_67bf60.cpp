// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing; the inline helpers named in the header follow the bodies given there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x67bf60 Character::Function67bf60
// Adapted bodies: Character::Function67c0d0, see the header
#include "Character_67bf60.h"

// Follows an actor that moves outdoors: in the sky cell its physics comes and goes with the loaded area, and in a grid
// cell a move past the cell's edge is queued (guess: to change its cell).
void Character::Function67bf60()
{
    const NiPoint3       position = data.location;
    TESObjectCELL* const cell = parentCell;
    if (cell && !cell->IsInteriorCell()) {
        if (cell->IsSkyCell()) {
            Function67c0d0();
        } else if (!cell->Function2c4b80(position)) {
            g_taskQueue3242650->Function669410(this, nullptr, cell->GetWorldSpace());
        }
    }
}
