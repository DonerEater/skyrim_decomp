// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ClassifyTrack, a_value, a_minimum, a_maximum, a_tolerance, a_identity, mask, i: GUESS(low); named for what the body does
#pragma once

#include <cstdint>

// Says how each of the four parts of a track has to be stored. Bit i + 4: the part moves, so it needs a curve.
// Bit i: it stands still, away from its identity value, so one number is enough. Neither bit: it needs no storage.
std::uint8_t ClassifyTrack(const float* a_value, const float* a_minimum, const float* a_maximum, float a_tolerance, const float* a_identity);  // compared: 0xc50280
