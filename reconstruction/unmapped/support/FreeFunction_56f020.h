// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x56f020.
// Mat3_56f020, BoxA_56f020, BoxB_56f020, InnerA_56f020, LocalA_56f020, LocalB_56f020, IntersectPair_56f020, g_tagA_56f020, g_tagB_56f020, Intersect_56f020, Function56f020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Mat3_56f020 {
    float m00;
    float m01;
    float m02;
    float m10;
    float m11;
    float m12;
    float m20;
    float m21;
    float m22;
};
static_assert(sizeof(Mat3_56f020) == 0x24, "Mat3_56f020 size");

struct BoxA_56f020 {
    std::uint32_t tag00;
    std::uint32_t f04;
    Mat3_56f020 mat08;
    float x2C;
    float y30;
    float z34;
};
static_assert(offsetof(BoxA_56f020, mat08) == 0x08, "BoxA_56f020::mat08 offset");
static_assert(offsetof(BoxA_56f020, x2C) == 0x2C, "BoxA_56f020::x2C offset");
static_assert(sizeof(BoxA_56f020) == 0x38, "BoxA_56f020 size");

struct BoxB_56f020 {
    std::uint8_t bytes00[0x08];
    float f08;
    float f0C;
    float f10;
    float f14;
    float x18;
    float y1C;
    float z20;
};
static_assert(offsetof(BoxB_56f020, f08) == 0x08, "BoxB_56f020::f08 offset");
static_assert(offsetof(BoxB_56f020, x18) == 0x18, "BoxB_56f020::x18 offset");
static_assert(sizeof(BoxB_56f020) == 0x24, "BoxB_56f020 size");

struct InnerA_56f020 {
    std::uint32_t f00;
    Mat3_56f020 mat04;
    float dx28;
    float dy2C;
    float dz30;
};
static_assert(sizeof(InnerA_56f020) == 0x34, "InnerA_56f020 size");

struct LocalA_56f020 {
    std::uint32_t tag00;
    InnerA_56f020 inner04;
};
static_assert(offsetof(LocalA_56f020, inner04) == 0x04, "LocalA_56f020::inner04 offset");
static_assert(sizeof(LocalA_56f020) == 0x38, "LocalA_56f020 size");

struct LocalB_56f020 {
    std::uint32_t tag00;
    float f04;
    float f08;
    float f0C;
    float negDx10;
    float negDy14;
    float negDz18;
    float lenSq1C;
    float f20;
};
static_assert(offsetof(LocalB_56f020, negDx10) == 0x10, "LocalB_56f020::negDx10 offset");
static_assert(offsetof(LocalB_56f020, lenSq1C) == 0x1C, "LocalB_56f020::lenSq1C offset");
static_assert(sizeof(LocalB_56f020) == 0x24, "LocalB_56f020 size");

struct IntersectPair_56f020 {
    LocalB_56f020 localB;
    LocalA_56f020 localA;
};
static_assert(offsetof(IntersectPair_56f020, localA) == 0x24, "IntersectPair_56f020::localA offset");
static_assert(sizeof(IntersectPair_56f020) == 0x5C, "IntersectPair_56f020 size");

extern std::uint32_t g_tagA_56f020;
extern std::uint32_t g_tagB_56f020;

bool Intersect_56f020(const InnerA_56f020* a_first, const LocalB_56f020* a_second);

/// Transforms a_first and a_second into relative-offset descriptors with negated delta and squared length, then delegates to Intersect_56f020.
bool Function56f020(const BoxA_56f020* a_first, const BoxB_56f020* a_second);  // compared: 0x56f020
