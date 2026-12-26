// Source exposure: binary-analysis (no community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12eb40: GUESS(low)
// SubCleanup_12eb40: GUESS(low)
// Sub_12eb40: GUESS(low)
// Mem228_12eb40: GUESS(low)
// ElemTarget_12eb40: GUESS(low)
// Elem_12eb40: GUESS(low)
// ArrBase_12eb40: GUESS(low)
// Arr_12eb40: GUESS(low)
// Obj_12eb40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubCleanup_12eb40
{
    ~SubCleanup_12eb40();
};

struct Sub_12eb40
{
    virtual void Slot00();

    ~Sub_12eb40()
    {
        reinterpret_cast<SubCleanup_12eb40*>(this)->~SubCleanup_12eb40();
    }

    std::uint8_t unk08[0xB0];
};
static_assert(sizeof(Sub_12eb40) == 0xB8, "Sub_12eb40 size");

struct Mem228_12eb40
{
    ~Mem228_12eb40();

    std::uint8_t unk00[0x100];
};
static_assert(sizeof(Mem228_12eb40) == 0x100, "Mem228_12eb40 size");

struct ElemTarget_12eb40
{
    ~ElemTarget_12eb40();
};

struct Elem_12eb40
{
    std::uint64_t unk00;
    ElemTarget_12eb40* ptr08;
};
static_assert(sizeof(Elem_12eb40) == 0x10, "Elem_12eb40 size");
static_assert(offsetof(Elem_12eb40, ptr08) == 0x08, "Elem_12eb40::ptr08");

struct ArrBase_12eb40
{
    ~ArrBase_12eb40();

    Elem_12eb40* data00;
    std::uint64_t unk08;
    std::uint32_t count10;
    std::uint32_t unk14;
};
static_assert(sizeof(ArrBase_12eb40) == 0x18, "ArrBase_12eb40 size");
static_assert(offsetof(ArrBase_12eb40, count10) == 0x10, "ArrBase_12eb40::count10");

struct Arr_12eb40 : ArrBase_12eb40
{
    void FreeBuf();

    ~Arr_12eb40()
    {
        if (data00 != nullptr) {
            std::uint32_t count = count10;
            if (count != 0u) {
                Elem_12eb40* cur = data00;
                for (std::uint32_t i = 0u; i < count; ++i) {
                    if (cur[i].ptr08 != nullptr) {
                        cur[i].ptr08->~ElemTarget_12eb40();
                    }
                }
            }
            FreeBuf();
            count10 = 0u;
        }
    }
};
static_assert(sizeof(Arr_12eb40) == 0x18, "Arr_12eb40 size");

struct Obj_12eb40
{
    ~Obj_12eb40();

    Sub_12eb40 sub00;
    Sub_12eb40 subB8;
    Sub_12eb40 sub170;
    Mem228_12eb40 mem228;
    Arr_12eb40 arr328;
};
static_assert(sizeof(Obj_12eb40) == 0x340, "Obj_12eb40 size");
static_assert(offsetof(Obj_12eb40, subB8) == 0xB8, "Obj_12eb40::subB8");
static_assert(offsetof(Obj_12eb40, sub170) == 0x170, "Obj_12eb40::sub170");
static_assert(offsetof(Obj_12eb40, mem228) == 0x228, "Obj_12eb40::mem228");
static_assert(offsetof(Obj_12eb40, arr328) == 0x328, "Obj_12eb40::arr328");

/// Destroys all members of Obj_12eb40, releases its array entries and storage, and frees the object.
// noexcept: target exception data has a terminate state covering these calls.
Obj_12eb40* Function12eb40(Obj_12eb40* a_self) noexcept;  // compared: 0x12eb40
