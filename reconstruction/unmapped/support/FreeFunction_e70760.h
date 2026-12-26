// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione70760, DescE70760, SubE70760, SelfE70760, InitSubE70760, MathFnE70760, d00, d04, d08, d0C, d10, d14, d18, v4C, v50, inner90, vE88, fE8C, vE90, fE98, fE9C, fEA0, fEA4, fEA8, fEAC, SetSlope, SetLimit, desc18, v40, f44, v48, sub58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Scalar math helper invoked on float angles.
extern float MathFnE70760(float a_value);

struct DescE70760
{
    std::uint32_t d00;
    std::uint32_t d04;
    std::uint32_t d08;
    std::uint32_t d0C;
    std::uint32_t d10;
    std::uint32_t d14;
    std::uint32_t d18;
};
static_assert(offsetof(DescE70760, d00) == 0x00, "DescE70760::d00 offset");
static_assert(offsetof(DescE70760, d18) == 0x18, "DescE70760::d18 offset");
static_assert(sizeof(DescE70760) == 0x1C, "DescE70760 size");

struct SubE70760
{
    std::uint8_t unk00[0x4C];
    std::uint32_t v4C;
    std::uint32_t v50;
    std::uint8_t unk54[0x3C];
    std::uint8_t inner90[0xDF8];
    std::uint32_t vE88;
    float fE8C;
    std::uint32_t vE90;
    std::uint32_t unkE94;
    float fE98;
    float fE9C;
    float fEA0;
    float fEA4;
    float fEA8;
    float fEAC;

    // Stores a_value into fE8C and computes derived coefficients fE98..fEAC.
    void SetSlope(float a_value)
    {
        fE8C = a_value;
        fE98 = 1.0f;
        fE9C = MathFnE70760(-a_value);
        fEA0 = 0.0f;
        fEA4 = MathFnE70760(0.0f);
        fEA8 = 1.0f;
        fEAC = 0.0f;
    }

    // Stores a_value into both v50 and v4C.
    void SetLimit(std::uint32_t a_value)
    {
        v50 = a_value;
        v4C = a_value;
    }
};
static_assert(offsetof(SubE70760, v4C) == 0x4C, "SubE70760::v4C offset");
static_assert(offsetof(SubE70760, v50) == 0x50, "SubE70760::v50 offset");
static_assert(offsetof(SubE70760, inner90) == 0x90, "SubE70760::inner90 offset");
static_assert(offsetof(SubE70760, vE88) == 0xE88, "SubE70760::vE88 offset");
static_assert(offsetof(SubE70760, fE8C) == 0xE8C, "SubE70760::fE8C offset");
static_assert(offsetof(SubE70760, vE90) == 0xE90, "SubE70760::vE90 offset");
static_assert(offsetof(SubE70760, fE98) == 0xE98, "SubE70760::fE98 offset");
static_assert(offsetof(SubE70760, fEAC) == 0xEAC, "SubE70760::fEAC offset");

struct SelfE70760
{
    std::uint8_t unk00[0x18];
    DescE70760 desc18;
    std::uint8_t unk34[0x0C];
    std::uint32_t v40;
    float f44;
    std::uint32_t v48;
    std::uint8_t unk4C[0x04];
    std::uint32_t v50;
    std::uint8_t unk54[0x04];
    SubE70760* sub58;
};
static_assert(offsetof(SelfE70760, desc18) == 0x18, "SelfE70760::desc18 offset");
static_assert(offsetof(SelfE70760, v40) == 0x40, "SelfE70760::v40 offset");
static_assert(offsetof(SelfE70760, f44) == 0x44, "SelfE70760::f44 offset");
static_assert(offsetof(SelfE70760, v48) == 0x48, "SelfE70760::v48 offset");
static_assert(offsetof(SelfE70760, v50) == 0x50, "SelfE70760::v50 offset");
static_assert(offsetof(SelfE70760, sub58) == 0x58, "SelfE70760::sub58 offset");

// Configures a_inner with the seven descriptor fields.
extern void InitSubE70760(
    void* a_inner,
    std::uint32_t a_d00,
    std::uint32_t a_d04,
    std::uint32_t a_d08,
    std::uint32_t a_d0C,
    std::uint32_t a_d10,
    std::uint32_t a_d14,
    std::uint32_t a_d18);

// Copies *a_desc into a_self->desc18 and pushes descriptor and cached parameter fields to a_self->sub58.
void Functione70760(SelfE70760* a_self, const DescE70760* a_desc);
