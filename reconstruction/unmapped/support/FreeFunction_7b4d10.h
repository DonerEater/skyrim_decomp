// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function7b4d10, FixedString_7b4d10, Vec3_7b4d10, Quad_7b4d10, BaseData_7b4d10, DefaultData_7b4d10, Target_7b4d10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedString_7b4d10
{
    ~FixedString_7b4d10();
    FixedString_7b4d10& operator=(const FixedString_7b4d10& rhs);

    const char* data;
};

struct Vec3_7b4d10
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3_7b4d10) == 0x0C, "Vec3_7b4d10 size");

struct Quad_7b4d10
{
    std::uint64_t lo;
    std::uint64_t hi;
};
static_assert(sizeof(Quad_7b4d10) == 0x10, "Quad_7b4d10 size");

struct BaseData_7b4d10
{
    virtual void Unk00();

    std::uint32_t      unk08;
    std::uint32_t      unk0C;
    std::uint64_t      unk10;
    FixedString_7b4d10 name;
    std::uint32_t      unk20;
};
static_assert(sizeof(BaseData_7b4d10) == 0x28, "BaseData_7b4d10 size");

struct DefaultData_7b4d10 : BaseData_7b4d10
{
    DefaultData_7b4d10();
    inline ~DefaultData_7b4d10() = default;

    std::uint32_t unk28;
    std::uint64_t unk30;
    Vec3_7b4d10   v38;
    Vec3_7b4d10   v44;
    Vec3_7b4d10   v50;
    Vec3_7b4d10   v5C;
    Vec3_7b4d10   v68;
    Vec3_7b4d10   v74;
    Quad_7b4d10   quad80;
};
static_assert(offsetof(DefaultData_7b4d10, name) == 0x18, "DefaultData_7b4d10::name offset");
static_assert(offsetof(DefaultData_7b4d10, unk28) == 0x28, "DefaultData_7b4d10::unk28 offset");
static_assert(offsetof(DefaultData_7b4d10, unk30) == 0x30, "DefaultData_7b4d10::unk30 offset");
static_assert(offsetof(DefaultData_7b4d10, v38) == 0x38, "DefaultData_7b4d10::v38 offset");
static_assert(offsetof(DefaultData_7b4d10, quad80) == 0x80, "DefaultData_7b4d10::quad80 offset");
static_assert(sizeof(DefaultData_7b4d10) == 0x90, "DefaultData_7b4d10 size");

struct Target_7b4d10
{
    std::uint8_t       unk00[0x18];
    DefaultData_7b4d10 data;
    std::uint64_t      unkA8;
    std::int32_t       unkB0;
    std::uint32_t      unkB4;
};
static_assert(offsetof(Target_7b4d10, data) == 0x18, "Target_7b4d10::data offset");
static_assert(offsetof(Target_7b4d10, unkA8) == 0xA8, "Target_7b4d10::unkA8 offset");
static_assert(offsetof(Target_7b4d10, unkB0) == 0xB0, "Target_7b4d10::unkB0 offset");
static_assert(offsetof(Target_7b4d10, unkB4) == 0xB4, "Target_7b4d10::unkB4 offset");

// Resets dst fields from a default-constructed DefaultData_7b4d10 and clears trailing state fields.
void Function7b4d10(Target_7b4d10* dst);  // compared: 0x7b4d10
