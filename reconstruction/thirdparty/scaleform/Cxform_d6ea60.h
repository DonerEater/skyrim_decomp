// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GColor, RGB32, blue, green, red, alpha, channels, Cxform, kR, kG, kB, kA, kRGBA, kMult, kAdd, kMultAdd, matrix: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Min, Max, ApplyChannel, Apply: GUESS(low)
#pragma once

#include <cstdint>

// A packed color. Its copy constructor is user-written, so a copy passed by value goes by address.
class GColor
{
public:
    struct RGB32
    {
        std::uint8_t blue;   // 00
        std::uint8_t green;  // 01
        std::uint8_t red;    // 02
        std::uint8_t alpha;  // 03
    };

    GColor() {}
    GColor(const GColor& a_other) : channels(a_other.channels) {}

    RGB32 channels;  // 00
};
static_assert(sizeof(GColor) == 0x4, "GColor size");

// A color change: every channel has a factor and an amount that is added.
class Cxform
{
public:
    enum
    {
        kR,
        kG,
        kB,
        kA,
        kRGBA
    };
    enum
    {
        kMult,
        kAdd,
        kMultAdd
    };

    static float Min(float a_first, float a_second) { return a_first < a_second ? a_first : a_second; }
    static float Max(float a_first, float a_second) { return a_first > a_second ? a_first : a_second; }

    // Changes one channel and keeps it in range.
    std::uint8_t ApplyChannel(int a_channel, std::uint8_t a_value) const
    {
        return static_cast<std::uint8_t>(Max(0.0f, Min(a_value * matrix[a_channel][kMult] + matrix[a_channel][kAdd], 255.0f)));
    }

    GColor Apply(GColor a_color) const;  // compared: 0xd6ea60

    float matrix[kRGBA][kMultAdd];  // 00
};
static_assert(sizeof(Cxform) == 0x20, "Cxform size");
