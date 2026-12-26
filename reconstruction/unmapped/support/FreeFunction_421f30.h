// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function421f30.
// aiWillpower, aiStuntedMagicka, afMaxMagicka, scaled: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Function421f30, g_number20ab078, g_number20ab060: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

// declared only; guess: a setting added to the willpower term
extern float g_number20ab060;  // address 0x20ab060
// declared only; guess: a setting that scales the willpower
extern float g_number20ab078;  // address 0x20ab078

// Returns 0.0 when the stunted magicka is above 0; otherwise the willpower times g_number20ab078 plus g_number20ab060, times a hundredth of the maximum magicka.
float Function421f30(int aiWillpower, int aiStuntedMagicka, float afMaxMagicka);
