// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/actors/PlayerCharacter_746cb0.h and unmapped/support/FreeFunction_34be50.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function34a0a0: GUESS(low); the body is adapted from the file named in the .cpp
// apThis, kLocalm228: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// LookupByEditorID: from skyrim_shared/actors/PlayerCharacter_746cb0.h, labelled there (included by the .cpp)
// SCRIPT_WORD_34be50, Function34be50, pText: from unmapped/support/FreeFunction_34be50.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_34be50.h"

// Returns true when the text is neither null nor empty, names no editor ID and is in none of the command tables, else false.
bool Function34a0a0(const char* apThis);
