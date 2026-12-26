// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Fade_154c600, Object_154c600, Defaults_154c600, Slots_154c600, Buffer_154c600, g_slots_154c600, g_scale_154c600, g_bias_154c600, Function154c600: GUESS(low)
#pragma once

#include <cstdint>

struct Fade_154c600 {
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct Object_154c600 {
    std::uint8_t unk000[0x1BC];  // 000
    Fade_154c600 fade;           // 1BC
    float second;                // 1CC
    float first;                 // 1D0
};

struct Defaults_154c600 {
    std::uint8_t unk000[0x10C];  // 000
    Fade_154c600 fade;           // 10C
    float color[4];              // 11C
};

// Register indices into the constant buffer.
struct Slots_154c600 {
    std::uint8_t unk00[0x4C];  // 00
    std::uint8_t fade;         // 4C
    std::uint8_t color;        // 4D
    std::uint8_t params;       // 4E
};

struct Buffer_154c600 {
    std::uint8_t unk00[0x8];  // 00
    float* data;              // 08
};

extern Slots_154c600* g_slots_154c600;
extern float g_scale_154c600;
extern float g_bias_154c600;

void Function154c600(Buffer_154c600* a_buffer, const Object_154c600* a_object, const Defaults_154c600* a_defaults, bool a_enabled);
