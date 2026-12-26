// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// a_left, a_right, Functiondf0f90, a_value, Functiondf0ff0, Ratiodf0f90, kMilliondf0f90: GUESS(low)
#pragma once

#include <cstdint>

constexpr std::uint32_t kMilliondf0f90 = 1000000;

// Divides two whole numbers.
inline double Ratiodf0f90(std::uint64_t a_left, std::uint64_t a_right)
{
    return static_cast<double>(a_left) / static_cast<double>(a_right);
}

double Functiondf0f90(std::uint64_t a_value);
double Functiondf0ff0(std::uint64_t a_value);
