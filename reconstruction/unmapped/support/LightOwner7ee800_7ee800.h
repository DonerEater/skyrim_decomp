// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LightOwner7ee800, FadeLight, Function7ee870, Function274be0, LightSource7ee800, LightTemplate7ee800, SceneLight7ee800, a_factor, a_light, a_owner, base, fade, flags, kFadeStep, kIsFading, light, source, unk00, unkD0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class LightOwner7ee800;

struct SceneLight7ee800
{
    std::uint8_t unk00[0x134];  // 000
    float        fade;          // 134
};

class LightTemplate7ee800
{
public:
    void Function274be0(SceneLight7ee800** a_light, LightOwner7ee800* a_owner, float a_factor);  // callee at 0x274be0
};

struct LightSource7ee800
{
    std::uint8_t         unk00[0xA0];  // 00
    LightTemplate7ee800* base;         // A0
};

class LightOwner7ee800
{
public:
    static constexpr std::uint8_t kIsFading = 1 << 0;

    // Lets the light fade a step further. A light that does not fade is handed to its template, if there is one.
    void FadeLight();       // compared: 0x7ee800
    void Function7ee870();  // callee at 0x7ee870

    std::uint8_t       unk00[0xC0];  // 00
    LightSource7ee800* source;       // C0
    SceneLight7ee800*  light;        // C8
    std::uint8_t       unkD0[0x0C];  // D0
    std::uint8_t       flags;        // DC
};
static_assert(offsetof(LightOwner7ee800, flags) == 0xDC, "LightOwner7ee800::flags offset");
