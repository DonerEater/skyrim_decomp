// Source exposure: mixed (this project's unit for 0x804430; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Matches_7f71c0, a_unused, a_handle, a_query: GUESS(low)
// Projectile_804430, Query_804430, Equal_804430, BSPointerHandle: from the included headers, labelled there
#pragma once

#include "FreeFunction_804430.h"

// Tells whether the projectile behind the handle has the form, the shooter and the kind that a_query names.
bool Matches_7f71c0(const void* a_unused, const BSPointerHandle<Projectile_804430>& a_handle, const Query_804430& a_query);  // compared: 0x7f71c0
