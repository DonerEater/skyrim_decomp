// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function143c330: GUESS(low)
#pragma once

#include <random>

// Generates a canonical double in [0, 1) with 53 bits of randomness from a random_device.
double Function143c330(std::random_device& a_gen);  // compared: 0x143c330
