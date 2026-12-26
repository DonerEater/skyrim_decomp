// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1d2480, MemMgr1d2480, Sub1d2480, Owner1d2480, gMemMgr1d2480, gMemState1d2480, EnsureInit, Allocate, Slot01, Slot02, CopyFrom, b00, b01, b02, b03, d04, q08, q10, d18, sub20, unk08, a_dst, a_src, a_state, a_size, a_align, a_aligned, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr1d2480
{
    void EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::uint32_t a_align, bool a_aligned);
};

extern MemMgr1d2480 gMemMgr1d2480;
extern std::uint32_t gMemState1d2480;

class Sub1d2480
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (gMemState1d2480 != 2) {
            gMemMgr1d2480.EnsureInit(&gMemState1d2480);
        }
        return gMemMgr1d2480.Allocate(a_size, 0, false);
    }

    Sub1d2480();
    virtual ~Sub1d2480();                       // 00
    virtual void Slot01();                      // 08
    virtual void Slot02();                      // 10
    virtual void CopyFrom(const Sub1d2480* a_other);  // 18

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(Sub1d2480) == 0x38, "Sub1d2480 size");

struct Owner1d2480
{
    std::uint8_t b00;    // 00
    std::uint8_t b01;    // 01
    std::uint8_t b02;    // 02
    std::uint8_t b03;    // 03
    std::uint32_t d04;   // 04
    std::uint64_t q08;   // 08
    std::uint64_t q10;   // 10
    std::uint32_t d18;   // 18
    Sub1d2480* sub20;    // 20
};
static_assert(offsetof(Owner1d2480, sub20) == 0x20, "Owner1d2480::sub20 offset");

void Function1d2480(Owner1d2480* a_dst, const Owner1d2480* a_src);  // compared: 0x1d2480
