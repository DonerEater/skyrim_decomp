// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione35dc0, a_items, a_tokens: GUESS(low) STANDIN
// RecordUpdates::UpdateFlag_e007d0: GUESS(low); declared in leaves/RecordUpdates.h
// StyledItemse35bf0, StyleTokense35bf0: GUESS(low) STANDIN; declared in StyleTexte35bf0.h
// g_text1836cb8, g_text1836cb0: GUESS(low); the texts are read from the pinned image
#pragma once

#include "unmapped/support/StyleTexte35bf0.h"

extern const char g_text1836cb8[5];  // data at 0x1836cb8; the word that sets the flag
extern const char g_text1836cb0[6];  // data at 0x1836cb0; the word that clears the flag

// guess: for the kerning flag. Handles a style value: one word sets it and one clears it for every item; other values change nothing.
void Functione35dc0(void*, StyledItemse35bf0* a_items, const StyleTokense35bf0* a_tokens);  // compared: 0xe35dc0
