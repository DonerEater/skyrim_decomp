// Source exposure: mixed (the pinned image listing and its reflection data; names from momusdigital/f4_decomp@ac7151ed; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xad9590 hkbWorld_ad9590::addCharacter
// CI hash: 0xad9590 ?addCharacter@hkbWorld_ad9590@@QEAAXPEAVhkbCharacter@@_N@Z
// 0xad9640 hkbWorld_ad9590::removeCharacter
// CI hash: 0xad9640 ?removeCharacter@hkbWorld_ad9590@@QEAAXPEAVhkbCharacter@@_N@Z
// Adapted bodies: none.
#include "hkbWorld_ad9590.h"

// Takes a character into the world and keeps a reference to it. Every listener is told.
void hkbWorld_ad9590::addCharacter(hkbCharacter* a_character, bool a_activate)
{
    a_character->AddReference();
    characters.PushBack(a_character);
    a_character->world = this;
    if (a_activate) {
        a_character->Functionad7a00();
    }
    for (std::int32_t i = 0; i < listeners._size; ++i) {
        listeners._data[i]->characterAddedCallback(a_character);
    }
}

// Takes a character out of the world, tells every listener and gives the reference back.
// NOTE: the original does not check that the character was found; the last entry of the list is
// then written in front of the list.
void hkbWorld_ad9590::removeCharacter(hkbCharacter* a_character, bool a_deactivate)
{
    characters.RemoveAt(characters.IndexOf(a_character));
    if (a_deactivate) {
        a_character->Functionad7b10();
    }
    for (std::int32_t i = 0; i < listeners._size; ++i) {
        listeners._data[i]->characterRemovedCallback(a_character);
    }
    a_character->world = nullptr;
    a_character->RemoveReference();
}
