// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionea09e0, Stateea09e0, Imageea09e0, Heapea09e0, g_heapea09e0, CtorE696f0, ReleaseCf3270, Slot14, unk00, unk14, unk18, unk1C, unk20, unk578: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Imageea09e0
{
    std::uint8_t   unk00[0x14];  // 00
    std::uint32_t  unk14;        // 14
    std::uint32_t  unk18;        // 18
    std::uint32_t  unk1C;        // 1C
    std::uint8_t*  unk20;        // 20
};
static_assert(offsetof(Imageea09e0, unk14) == 0x14, "Imageea09e0::unk14 offset");
static_assert(offsetof(Imageea09e0, unk18) == 0x18, "Imageea09e0::unk18 offset");
static_assert(offsetof(Imageea09e0, unk1C) == 0x1C, "Imageea09e0::unk1C offset");
static_assert(offsetof(Imageea09e0, unk20) == 0x20, "Imageea09e0::unk20 offset");

struct Heapea09e0
{
    virtual ~Heapea09e0();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void  Slot0A();
    virtual void  Slot0B();
    virtual void  Slot0C();
    virtual void  Slot0D();
    virtual void* Slot14(const void* a_owner, std::size_t a_size, const std::uint32_t* a_tag);  // 70
};

struct Stateea09e0
{
    std::uint8_t unk00[0x578];  // 00
    Imageea09e0* unk578;        // 578
};
static_assert(offsetof(Stateea09e0, unk578) == 0x578, "Stateea09e0::unk578 offset");

extern Heapea09e0* g_heapea09e0;

Imageea09e0* CtorE696f0(void* a_mem, std::uint32_t a_mode, std::uint32_t a_width, std::uint32_t a_height);  // external callee: 0xe696f0
void ReleaseCf3270(Imageea09e0* a_image);  // external callee: 0xcf3270

// guess: ensures the destination image buffer is large enough and copies a rectangular pixel region row by row.
void Functionea09e0(
    Stateea09e0*       a_state,
    const Imageea09e0* a_src,
    std::uint32_t      a_srcXOffset,
    std::uint32_t      a_srcY,
    std::uint32_t      a_width,
    std::uint32_t      a_height);  // compared: 0xea09e0
