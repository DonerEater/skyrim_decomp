// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function56f1d0, Vec4_56f1d0, SrcA_56f1d0, SrcB_56f1d0, OutA_56f1d0, OutB_56f1d0, SubmitPair_56f1d0, g_valA4_56f1d0, g_valA8_56f1d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec4_56f1d0
{
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(Vec4_56f1d0) == 0x10, "Vec4_56f1d0 size");

struct SrcA_56f1d0
{
    std::uint8_t unk00[0x04];
    std::uint32_t id04;
    Vec4_56f1d0 vec08;
    float posX;
    float posY;
    float posZ;
};
static_assert(offsetof(SrcA_56f1d0, id04) == 0x04, "SrcA_56f1d0::id04 offset");
static_assert(offsetof(SrcA_56f1d0, vec08) == 0x08, "SrcA_56f1d0::vec08 offset");
static_assert(offsetof(SrcA_56f1d0, posX) == 0x18, "SrcA_56f1d0::posX offset");
static_assert(offsetof(SrcA_56f1d0, posY) == 0x1C, "SrcA_56f1d0::posY offset");
static_assert(offsetof(SrcA_56f1d0, posZ) == 0x20, "SrcA_56f1d0::posZ offset");

struct SrcB_56f1d0
{
    std::uint8_t unk00[0x08];
    float f08;
    float f0C;
    float f10;
    float f14;
    float posX;
    float posY;
    float posZ;
};
static_assert(offsetof(SrcB_56f1d0, f08) == 0x08, "SrcB_56f1d0::f08 offset");
static_assert(offsetof(SrcB_56f1d0, f0C) == 0x0C, "SrcB_56f1d0::f0C offset");
static_assert(offsetof(SrcB_56f1d0, f10) == 0x10, "SrcB_56f1d0::f10 offset");
static_assert(offsetof(SrcB_56f1d0, f14) == 0x14, "SrcB_56f1d0::f14 offset");
static_assert(offsetof(SrcB_56f1d0, posX) == 0x18, "SrcB_56f1d0::posX offset");
static_assert(offsetof(SrcB_56f1d0, posY) == 0x1C, "SrcB_56f1d0::posY offset");
static_assert(offsetof(SrcB_56f1d0, posZ) == 0x20, "SrcB_56f1d0::posZ offset");

struct OutA_56f1d0
{
    std::uint32_t id00;
    Vec4_56f1d0 vec04;
    float dx;
    float dy;
    float dz;
    std::uint8_t unk20[0x08];
};
static_assert(offsetof(OutA_56f1d0, id00) == 0x00, "OutA_56f1d0::id00 offset");
static_assert(offsetof(OutA_56f1d0, vec04) == 0x04, "OutA_56f1d0::vec04 offset");
static_assert(offsetof(OutA_56f1d0, dx) == 0x14, "OutA_56f1d0::dx offset");
static_assert(offsetof(OutA_56f1d0, dy) == 0x18, "OutA_56f1d0::dy offset");
static_assert(offsetof(OutA_56f1d0, dz) == 0x1C, "OutA_56f1d0::dz offset");
static_assert(sizeof(OutA_56f1d0) == 0x28, "OutA_56f1d0 size");

struct OutB_56f1d0
{
    std::uint32_t tag00;
    float f04;
    float f08;
    float f0C;
    float negDx;
    float negDy;
    float negDz;
    float distSq;
    float f20;
    std::uint32_t tag24;
};
static_assert(offsetof(OutB_56f1d0, tag00) == 0x00, "OutB_56f1d0::tag00 offset");
static_assert(offsetof(OutB_56f1d0, negDx) == 0x10, "OutB_56f1d0::negDx offset");
static_assert(offsetof(OutB_56f1d0, distSq) == 0x1C, "OutB_56f1d0::distSq offset");
static_assert(offsetof(OutB_56f1d0, f20) == 0x20, "OutB_56f1d0::f20 offset");
static_assert(offsetof(OutB_56f1d0, tag24) == 0x24, "OutB_56f1d0::tag24 offset");
static_assert(sizeof(OutB_56f1d0) == 0x28, "OutB_56f1d0 size");

extern std::uint32_t g_valA4_56f1d0;
extern std::uint32_t g_valA8_56f1d0;

void SubmitPair_56f1d0(const OutA_56f1d0* outA, const OutB_56f1d0* outB);

/// Build paired relative-offset records from a and b and forward them to SubmitPair_56f1d0.
void Function56f1d0(const SrcA_56f1d0* a, const SrcB_56f1d0* b);
