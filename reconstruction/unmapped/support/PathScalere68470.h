// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathScalere68470, Functione68470, Bounds, Max, Abs: GUESS(low)
// kSmallestExtent, kLargestCoordinate, kSmallestMargin, kWidthMargin, kExtraMargin: GUESS(low); named for their place in the formula
// unk00, scale, inverseScale, x1, y1, x2, y2, a_bounds, a_width, a_lhs, a_rhs, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Scale from path coordinates to 16-bit coordinates, and its inverse.
class PathScalere68470
{
public:
    struct Bounds
    {
        float x1;  // 00
        float y1;  // 04
        float x2;  // 08
        float y2;  // 0C
    };

    void Functione68470(const Bounds* a_bounds, float a_width);  // 0xe68470

    std::uint8_t unk00[0x10];   // 00
    float        scale;         // 10
    float        inverseScale;  // 14

private:
    static constexpr float kSmallestExtent = 0.01f;         // below this the bounds count as a point
    static constexpr float kLargestCoordinate = 32766.0f;   // one less than the largest signed 16-bit number
    static constexpr float kSmallestMargin = 2000.0f;       // the space around the bounds is at least this wide
    static constexpr float kWidthMargin = 50.0f;            // added to twice the width that is given
    static constexpr float kExtraMargin = 20.0f;            // and this once more

    // The larger of two values.
    static float Max(float a_lhs, float a_rhs) { return a_lhs > a_rhs ? a_lhs : a_rhs; }

    // The value without its sign.
    static float Abs(float a_value) { return a_value < 0.0f ? -a_value : a_value; }
};
static_assert(sizeof(PathScalere68470::Bounds) == 0x10, "Bounds size");
static_assert(offsetof(PathScalere68470, scale) == 0x10, "scale offset");
static_assert(offsetof(PathScalere68470, inverseScale) == 0x14, "inverseScale offset");
