// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AreWithinTolerance110d330, a_first, a_second, a_tolerance: GUESS(low)
#pragma once

#include <intrin.h>

bool AreWithinTolerance110d330(const __m128& a_first, const __m128& a_second, float a_tolerance);  // compared: 0x110d330
