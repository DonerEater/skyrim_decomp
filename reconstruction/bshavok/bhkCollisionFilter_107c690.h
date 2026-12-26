// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCollisionFilter_107c690: EXE_RTTI STANDIN; the class bhkCollisionFilter, declared again because the merged declarations fold its bases into bytes
// hkBool107c690, value, FilterHead107c690, RayFilterBase107c690, ShapeContainer107c690, RayInput107c690, Unk_00 to Unk_03, GetCollisionFilterInfo, IsCollisionEnabled, IsRayCollisionEnabled, collisionFilterInfo, unk00, unk08, a_input, a_container, a_key, a_infoA, a_infoB, a_shape: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A truth value that is returned through memory.
struct hkBool107c690
{
    hkBool107c690(bool a_value) :
        value(a_value)
    {
    }

    bool value;  // 00
};

// The children of a shape, each found by a key.
class ShapeContainer107c690
{
public:
    virtual void          Unk_00() = 0;                                         // 00
    virtual void          Unk_01() = 0;                                         // 01
    virtual void          Unk_02() = 0;                                         // 02
    virtual void          Unk_03() = 0;                                         // 03
    virtual std::uint32_t GetCollisionFilterInfo(std::uint32_t a_key) const = 0;  // 04
};

struct RayInput107c690
{
    std::uint8_t  unk00[0x20];          // 00
    std::uint32_t collisionFilterInfo;  // 20
};
static_assert(offsetof(RayInput107c690, collisionFilterInfo) == 0x20, "collisionFilterInfo offset");

// The bases before the one with the ray test.
class FilterHead107c690
{
public:
    virtual void Unk_00() = 0;  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FilterHead107c690) == 0x20, "FilterHead107c690 size");

class RayFilterBase107c690
{
public:
    virtual hkBool107c690 IsRayCollisionEnabled(const RayInput107c690& a_input, const void* a_shape, const ShapeContainer107c690& a_container, std::uint32_t a_key) const = 0;  // 00
};

class bhkCollisionFilter_107c690 : public FilterHead107c690, public RayFilterBase107c690
{
public:
    hkBool107c690 IsRayCollisionEnabled(const RayInput107c690& a_input, const void* a_shape, const ShapeContainer107c690& a_container, std::uint32_t a_key) const override;  // compared: 0x107c690

    bool IsCollisionEnabled(std::uint32_t a_infoA, std::uint32_t a_infoB) const;  // callee at 0x107c870, declared only
};
