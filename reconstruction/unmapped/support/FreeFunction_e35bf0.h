// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione35bf0, a_items, a_tokens, Functione00240, a_item, a_enabled: GUESS(low) STANDIN
// StyledItemse35bf0, StyleTokense35bf0: GUESS(low) STANDIN; declared in StyleTexte35bf0.h
// g_text18426c0, g_text1a375b4: GUESS(low); the texts are read from the pinned image
#pragma once

#include "unmapped/support/StyleTexte35bf0.h"

extern const char g_text18426c0[7];  // data at 0x18426c0; the word that clears the flag
extern const char g_text1a375b4[5];  // data at 0x1a375b4; the word that sets the flag

// guess: sets or clears the bold flag of an item and marks it as changed.
void Functione00240(RecordUpdateData::PairedFlags* a_item, bool a_enabled);  // callee at 0xe00240

// Handles a style value for the bold flag: one word sets it and one clears it for every item; other values change nothing.
void Functione35bf0(void*, StyledItemse35bf0* a_items, const StyleTokense35bf0* a_tokens);  // compared: 0xe35bf0
