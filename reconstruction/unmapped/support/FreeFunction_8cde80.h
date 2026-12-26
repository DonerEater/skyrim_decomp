// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function8cde80, Allocator_8cde80, Owner_8cde80, RefObj_8cde80, RefPtr_8cde80, Sub_8cde80, Bounds_8cde80, Param_8cde80, Base_8cde80, Derived_8cde80: GUESS(low)
// g_alloc_8cde80, g_allocState_8cde80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Owner_8cde80;

struct Allocator_8cde80
{
    static Allocator_8cde80& Instance();

    void  SetUpOnce(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern Allocator_8cde80 g_alloc_8cde80;
extern std::uint32_t    g_allocState_8cde80;

inline Allocator_8cde80& Allocator_8cde80::Instance()
{
    if (g_allocState_8cde80 != 2) {
        g_alloc_8cde80.SetUpOnce(&g_allocState_8cde80);
    }
    return g_alloc_8cde80;
}

struct RefObj_8cde80
{
    virtual ~RefObj_8cde80();  // 00

    long refCount08;  // 08
};
static_assert(offsetof(RefObj_8cde80, refCount08) == 0x08, "RefObj_8cde80::refCount08 offset");

struct RefPtr_8cde80
{
    RefPtr_8cde80() : ptr(nullptr) {}

    RefPtr_8cde80(const RefPtr_8cde80& a_other) : ptr(a_other.ptr)
    {
        if (a_other.ptr) {
            // reference count is shared across threads
            _InterlockedIncrement(&a_other.ptr->refCount08);
        }
    }

    ~RefPtr_8cde80()
    {
        RefObj_8cde80* const p = ptr;
        if (p) {
            // reference count is shared across threads
            if (_InterlockedDecrement(&p->refCount08) == 0) {
                delete p;
            }
        }
    }

    RefObj_8cde80* ptr;  // 00
};
static_assert(sizeof(RefPtr_8cde80) == 0x08, "RefPtr_8cde80 size");

struct Sub_8cde80
{
    Sub_8cde80(const Sub_8cde80& a_other);
    ~Sub_8cde80();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
static_assert(sizeof(Sub_8cde80) == 0x40, "Sub_8cde80 size");

struct Bounds_8cde80
{
    float x00;  // 00
    float y04;  // 04
    float z08;  // 08
    float w0C;  // 0C
};
static_assert(sizeof(Bounds_8cde80) == 0x10, "Bounds_8cde80 size");

struct Param_8cde80
{
    Param_8cde80(const Sub_8cde80& a_sub, const Bounds_8cde80& a_bounds)
        : ptr00(), sub08(a_sub), bounds48(a_bounds)
    {}

    RefPtr_8cde80 ptr00;     // 00
    Sub_8cde80    sub08;     // 08
    Bounds_8cde80 bounds48;  // 48
};
static_assert(sizeof(Param_8cde80) == 0x58, "Param_8cde80 size");
static_assert(offsetof(Param_8cde80, sub08) == 0x08, "Param_8cde80::sub08 offset");
static_assert(offsetof(Param_8cde80, bounds48) == 0x48, "Param_8cde80::bounds48 offset");

struct Base_8cde80
{
    explicit Base_8cde80(Owner_8cde80* a_owner);
    virtual ~Base_8cde80();  // 00

    void Init_8da190();
    void SetFlag_8d95e0(std::uint32_t a_flag);

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(Base_8cde80) == 0x38, "Base_8cde80 size");

struct Derived_8cde80 : Base_8cde80, Param_8cde80
{
    Derived_8cde80(Owner_8cde80* a_owner, const Param_8cde80& a_param)
        : Base_8cde80(a_owner), Param_8cde80(a_param)
    {}

    ~Derived_8cde80() override;

    static void* operator new(std::size_t a_size)
    {
        return Allocator_8cde80::Instance().Allocate(a_size, 0, false);
    }

    std::uint64_t unk90;  // 90
};
static_assert(sizeof(Derived_8cde80) == 0x98, "Derived_8cde80 size");

Derived_8cde80* Function8cde80(
    Owner_8cde80*        a_owner,
    const Sub_8cde80*    a_sub,
    const Bounds_8cde80* a_bounds,
    std::uint64_t        a_unused,
    std::uint32_t        a_flag);
