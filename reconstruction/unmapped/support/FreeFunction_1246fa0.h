// Source exposure: binary-analysis (pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// Vec3_1246fa0, IAllocatorFunctor_1246fa0, SmallArrayAllocator_1246fa0, SmallArrayFunctor_1246fa0, ArrayBase_1246fa0, SmallArray_1246fa0, Owner_1246fa0, InitialReserve_1246fa0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Vec3_1246fa0
{
    Vec3_1246fa0() = default;
    Vec3_1246fa0(const Vec3_1246fa0& a_rhs) : x00(a_rhs.x00), y04(a_rhs.y04), z08(a_rhs.z08) {}
    Vec3_1246fa0& operator=(const Vec3_1246fa0& a_rhs)
    {
        x00 = a_rhs.x00;
        y04 = a_rhs.y04;
        z08 = a_rhs.z08;
        return *this;
    }

    std::uint32_t x00;  // 00
    std::uint32_t y04;  // 04
    std::uint32_t z08;  // 08
};
static_assert(sizeof(Vec3_1246fa0) == 0xC, "Vec3_1246fa0 size");

struct IAllocatorFunctor_1246fa0
{
    virtual ~IAllocatorFunctor_1246fa0() {}
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) = 0;
};

struct SmallArrayAllocator_1246fa0
{
    static constexpr std::uint32_t kLocalMask = 0x80000000u;

    SmallArrayAllocator_1246fa0() : capacity00(static_cast<std::int32_t>(kLocalMask)) {}

    std::uint32_t GetCapacity() const { return static_cast<std::uint32_t>(capacity00) & ~kLocalMask; }

    std::int32_t capacity00;  // 00
    union
    {
        Vec3_1246fa0* heap;
        Vec3_1246fa0 local[10];
    } data08;  // 08
};
static_assert(offsetof(SmallArrayAllocator_1246fa0, data08) == 0x8, "data08 offset");
static_assert(sizeof(SmallArrayAllocator_1246fa0) == 0x80, "SmallArrayAllocator_1246fa0 size");

struct SmallArrayFunctor_1246fa0 : IAllocatorFunctor_1246fa0
{
    explicit SmallArrayFunctor_1246fa0(SmallArrayAllocator_1246fa0* a_alloc) : alloc08(a_alloc) {}
    ~SmallArrayFunctor_1246fa0() override {}
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) override;

    SmallArrayAllocator_1246fa0* alloc08;  // 08
};

struct ArrayBase_1246fa0
{
    ArrayBase_1246fa0();
    ~ArrayBase_1246fa0();

    std::uint32_t AddUninitialized(const IAllocatorFunctor_1246fa0& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);

    std::uint32_t size00;  // 00
};

void InitialReserve_1246fa0(ArrayBase_1246fa0* a_base, const IAllocatorFunctor_1246fa0& a_functor, std::uint32_t a_count, std::uint32_t a_itemSize);

struct SmallArray_1246fa0 : SmallArrayAllocator_1246fa0, ArrayBase_1246fa0
{
    const Vec3_1246fa0* begin() const
    {
        return size00 == 0 ? nullptr : (capacity00 < 0 ? data08.local : data08.heap);
    }

    const Vec3_1246fa0* end() const
    {
        return size00 == 0 ? nullptr : (capacity00 < 0 ? data08.local : data08.heap) + size00;
    }

    SmallArray_1246fa0(const SmallArray_1246fa0& a_rhs)
    {
        InitialReserve_1246fa0(this, SmallArrayFunctor_1246fa0(this), a_rhs.size00, sizeof(Vec3_1246fa0));
        if (a_rhs.size00 != 0) {
            const Vec3_1246fa0* it = a_rhs.begin();
            const Vec3_1246fa0* last = a_rhs.end();
            for (; it != last; ++it) {
                std::uint32_t idx = AddUninitialized(SmallArrayFunctor_1246fa0(this), GetCapacity(), sizeof(Vec3_1246fa0));
                if (idx != 0xFFFFFFFFu) {
                    Vec3_1246fa0* dst = capacity00 < 0 ? data08.local : data08.heap;
                    new (&dst[idx]) Vec3_1246fa0(*it);
                }
            }
        }
    }
};
static_assert(offsetof(SmallArray_1246fa0, size00) == 0x80, "size00 offset");

struct Owner_1246fa0
{
    Owner_1246fa0(const Owner_1246fa0& a_rhs);  // compared: 0x1246fa0

    std::uint32_t field00;       // 00
    std::uint32_t field04;       // 04
    std::uint32_t field08;       // 08
    std::uint32_t field0C;       // 0C
    std::uint32_t field10;       // 10
    std::uint32_t field14;       // 14
    SmallArray_1246fa0 array18;  // 18
};
static_assert(offsetof(Owner_1246fa0, array18) == 0x18, "array18 offset");
