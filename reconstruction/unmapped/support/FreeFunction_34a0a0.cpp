// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/actors/PlayerCharacter_746cb0.h and unmapped/support/FreeFunction_34be50.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x34a0a0 Function34a0a0
// CI hash: 0x34a0a0 ?Function34a0a0@@YA_NPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_b_o2.cpp:8
// Adapted bodies: Function34a0a0, from src/f4staging/f4blk_1404e0000_b_o2.cpp (0x1404eb6a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_34a0a0.h"
#include "../../skyrim_shared/actors/PlayerCharacter_746cb0.h"

// Returns true when the text is neither null nor empty, names no editor ID and is in none of the command tables, else false.
bool Function34a0a0(const char* apThis)
{
    if (apThis && *apThis && !LookupByEditorID(apThis)) {
        SCRIPT_WORD_34be50 kLocalm228;
        strcpy_s(kLocalm228.pText, sizeof(kLocalm228.pText), apThis);
        if (!Function34be50(&kLocalm228)) {
            return true;
        }
    }
    return false;
}
