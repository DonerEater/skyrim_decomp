// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_5_o2.cpp:155
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetHeightRuleText, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_5_o2.cpp (CC0-1.0).
// GetHeightRuleText, a_rule, a_text: GUESS(low)
// g_aboveAtLeast180a2f8, g_aboveAtMost180a310, g_belowAtLeast180a320, g_belowAtMost180a338, g_eitherAtLeast180a348, g_eitherAtMost180a360, g_eitherAtMostAbove180a378, g_eitherAtMostBelow180a390, g_emptyText1b58020: GUESS(low)
#pragma once

#include <cstdint>
#include "skyrim_shared/world/TESRegionDataLandscape.h"

// Writes the display text of a rule for the height above or below a reference level; an unknown rule gives an empty text.
bool GetHeightRuleText(std::int32_t a_rule, BSString& a_text);

extern const char g_aboveAtLeast180a2f8[];
extern const char g_aboveAtMost180a310[];
extern const char g_belowAtLeast180a320[];
extern const char g_belowAtMost180a338[];
extern const char g_eitherAtLeast180a348[];
extern const char g_eitherAtMost180a360[];
extern const char g_eitherAtMostAbove180a378[];
extern const char g_eitherAtMostBelow180a390[];
extern const char g_emptyText1b58020[];
