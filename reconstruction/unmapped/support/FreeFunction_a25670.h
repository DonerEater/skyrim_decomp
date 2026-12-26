// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objecta25670: GUESS(low) STANDIN
// Function8f8eb0, a_radians, g_object31a5478, Functiona25670, a_machine, a_stack, a_unused, a_degrees, kRadiansPerDegreea25670: GUESS(low)
#pragma once

#include <cstdint>

constexpr float kRadiansPerDegreea25670 = 0.017453292F;

class Objecta25670
{
public:
    void Function8f8eb0(float a_radians);  // callee at 0x8f8eb0
};

extern Objecta25670* g_object31a5478;

void Functiona25670(void* a_machine, std::uint32_t a_stack, void* a_unused, float a_degrees);
