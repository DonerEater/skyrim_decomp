// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionac0b20, Functionac0ad0, a_width, a_count, length: GUESS(low); named for what the code does
// a_out, a_range: GUESS(low); as in unmapped/support/FreeFunction_abb550.h
// Slice, Functionabb550: from unmapped/support/FreeFunction_abb550.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_abb550.h"

// guess: writes a fixed short text to the output a_count times, and nothing when the count is not positive.
void Functionac0ad0(void* a_out, std::int32_t a_count);  // callee at 0xac0ad0

// Writes a text right-aligned in a column of the given width.
void* Functionac0b20(void* a_out, const Slice* a_range, std::int32_t a_width);  // compared: 0xac0b20
