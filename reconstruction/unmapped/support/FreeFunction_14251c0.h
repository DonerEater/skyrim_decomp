// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14251c0, a_step: GUESS(low); the text names a step of the login, and the caller of this function is not known
// g_str1b13aa0, g_str1b13ab0, g_str1b13ac0, g_str1b13ad0, g_str1b13ae0, g_str1b13af8, g_str1ad26f8: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern const char g_str1b13aa0[];
extern const char g_str1b13ab0[];
extern const char g_str1b13ac0[];
extern const char g_str1b13ad0[];
extern const char g_str1b13ae0[];
extern const char g_str1b13af8[];
extern const char g_str1ad26f8[];

// Returns the name of a step, for the numbers 0 to 5.
const char* Function14251c0(std::int32_t a_step);  // compared: 0x14251c0
