// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MultiplyValuesca5630, MultiplyVectorsca56e0: GUESS(low) STANDIN; the owner is not identified
// a_out, a_left, a_right, a_numValues, a_numVectors: GUESS(low)
#pragma once

#include <cstdint>

// Multiplies two rows of vectors, one with one. The number of vectors goes up to the next multiple of four.
void MultiplyVectorsca56e0(float* a_out, const float* a_left, const float* a_right, std::int32_t a_numVectors);  // callee at 0xca56e0

// Multiplies two rows of floats, one with one. The number of floats goes up to the next multiple of four.
void MultiplyValuesca5630(float* a_out, const float* a_left, const float* a_right, std::int32_t a_numValues);
