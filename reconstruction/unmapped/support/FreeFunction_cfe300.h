// Source exposure: mixed (this project's unit for 0xe37a40; the pinned image listing).
// Code origin: partly adapted from that unit, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CompareNoCase_cfe300, a_left, a_right, a_leftLength, ToLower, a_character, right, leftLength, a, b: GUESS(low)
#pragma once

#include <cstddef>

// Compares a_left, which has a_leftLength characters, with a null-terminated text, and does not tell capital letters from small ones.
int CompareNoCase_cfe300(const char* a_left, const char* a_right, std::size_t a_leftLength);  // compared: 0xcfe300
