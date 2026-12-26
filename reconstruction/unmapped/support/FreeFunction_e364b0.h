// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione364b0, a_items, a_tokens: GUESS(low) STANDIN
// RecordUpdates::UpdateFlag_e00970: GUESS(low); declared in leaves/RecordUpdates.h
// StyledItemse35bf0, StyleTokense35bf0: GUESS(low) STANDIN; declared in StyleTexte35bf0.h
// g_text1a2b404, g_text1a37618: GUESS(low); the texts are read from the pinned image
#pragma once

#include "unmapped/support/StyleTexte35bf0.h"

extern const char g_text1a2b404[5];  // data at 0x1a2b404; the word that clears the flag
extern const char g_text1a37618[10];  // data at 0x1a37618; the word that sets the flag

// Handles a style value for the underline flag: one word sets it and one clears it for every item; other values change nothing.
void Functione364b0(void*, StyledItemse35bf0* a_items, const StyleTokense35bf0* a_tokens);  // compared: 0xe364b0
