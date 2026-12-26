// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConstraintData_c41140, ConstraintInstance_c41140, ConstraintArray_c41140, ValueArray_c41140, ApplyConstraintValues_c41140, GetType, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, valE8, valEC, val134, val138, val14C, val15C, val160, data18, items, size, values, a_constraints, a_values, unk00, unk08, unkF0, unk13C, unk150: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ConstraintData_c41140
{
public:
    virtual void         Slot00() = 0;
    virtual void         Slot01() = 0;
    virtual void         Slot02() = 0;
    virtual void         Slot03() = 0;
    virtual void         Slot04() = 0;
    virtual void         Slot05() = 0;
    virtual void         Slot06() = 0;
    virtual void         Slot07() = 0;
    virtual void         Slot08() = 0;
    virtual void         Slot09() = 0;
    virtual void         Slot0A() = 0;
    virtual std::int32_t GetType() = 0;

    std::uint8_t unk08[0xE0];   // 0x008
    std::int32_t valE8;         // 0x0E8
    std::int32_t valEC;         // 0x0EC
    std::uint8_t unkF0[0x44];   // 0x0F0
    std::int32_t val134;        // 0x134
    std::int32_t val138;        // 0x138
    std::uint8_t unk13C[0x10];  // 0x13C
    std::int32_t val14C;        // 0x14C
    std::uint8_t unk150[0x0C];  // 0x150
    std::int32_t val15C;        // 0x15C
    std::int32_t val160;        // 0x160
};
static_assert(offsetof(ConstraintData_c41140, valE8) == 0xE8, "valE8 offset");
static_assert(offsetof(ConstraintData_c41140, valEC) == 0xEC, "valEC offset");
static_assert(offsetof(ConstraintData_c41140, val134) == 0x134, "val134 offset");
static_assert(offsetof(ConstraintData_c41140, val138) == 0x138, "val138 offset");
static_assert(offsetof(ConstraintData_c41140, val14C) == 0x14C, "val14C offset");
static_assert(offsetof(ConstraintData_c41140, val15C) == 0x15C, "val15C offset");
static_assert(offsetof(ConstraintData_c41140, val160) == 0x160, "val160 offset");

struct ConstraintInstance_c41140
{
    std::uint8_t           unk00[0x18];  // 0x00
    ConstraintData_c41140* data18;       // 0x18
};

struct ConstraintArray_c41140
{
    ConstraintInstance_c41140** items;  // 0x00
    std::int32_t                size;   // 0x08
};

struct ValueArray_c41140
{
    const std::int32_t* values;  // 0x00
};

// Restores serialized 32-bit constraint fields from a_values for type-2 and type-7 constraints.
void ApplyConstraintValues_c41140(const ConstraintArray_c41140& a_constraints, const ValueArray_c41140& a_values);
