// Source exposure: binary-analysis (no community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function104dc20: GUESS(low)
// SubA_104dc20: GUESS(low)
// Vec4_104dc20: GUESS(low)
// SubB_104dc20: GUESS(low)
// Child_104dc20: GUESS(low)
// Self_104dc20: GUESS(low)
// Arg2_104dc20: GUESS(low)
// g_origin_104dc20: GUESS(low)
// g_absMask_104dc20: GUESS(low)
// g_eps_104dc20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct SubA_104dc20
{
    std::uint8_t unk00[0x28];
    float blend28;
    float scale2C;
};
static_assert(offsetof(SubA_104dc20, blend28) == 0x28, "SubA_104dc20::blend28");
static_assert(offsetof(SubA_104dc20, scale2C) == 0x2C, "SubA_104dc20::scale2C");

struct Vec4_104dc20
{
    __m128 v;
};

struct SubB_104dc20
{
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Slot18() = 0;
    virtual void Slot20() = 0;
    virtual void Slot28() = 0;
    virtual void Slot30() = 0;
    virtual void Slot38() = 0;
    virtual void Slot40() = 0;
    virtual void Slot48() = 0;
    virtual void Slot50() = 0;
    virtual void Slot58() = 0;
    virtual void Slot60() = 0;
    virtual void Slot68() = 0;
    virtual void Slot70() = 0;
    virtual void Slot78() = 0;
    virtual void Slot80() = 0;
    virtual void Slot88() = 0;
    virtual void Slot90() = 0;
    virtual void Slot98() = 0;
    virtual void SlotA0() = 0;
    virtual void SlotA8() = 0;
    virtual void SlotB0() = 0;
    virtual void SlotB8() = 0;
    virtual void SlotC0() = 0;
    virtual void SlotC8() = 0;
    virtual void SlotD0() = 0;
    virtual void SlotD8() = 0;
    virtual void SlotE0() = 0;
    virtual void SlotE8() = 0;
    virtual void SlotF0() = 0;
    virtual void SlotF8() = 0;
    virtual void Slot100() = 0;
    virtual void Slot108() = 0;
    virtual void Slot110() = 0;
    virtual void Slot118() = 0;
    virtual void Slot120() = 0;
    virtual void Slot128() = 0;
    virtual void Slot130() = 0;
    virtual void Slot138() = 0;
    virtual void Slot140() = 0;
    virtual void Slot148() = 0;
    virtual void Slot150() = 0;
    virtual void Slot158() = 0;
    virtual void Slot160() = 0;
    virtual void Slot168() = 0;
    virtual void Slot170() = 0;
    virtual void Slot178() = 0;
    virtual void Slot180() = 0;
    virtual void Slot188() = 0;
    virtual void Slot190() = 0;
    virtual void GetVec(__m128& a_out) = 0;
    virtual void Slot1A0() = 0;
    virtual void SetVec(const __m128& a_in) = 0;
};

struct Child_104dc20
{
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Slot18() = 0;
    virtual void Slot20() = 0;
    virtual void Slot28() = 0;
    virtual void Slot30() = 0;
    virtual void Slot38() = 0;
    virtual void Slot40() = 0;
    virtual void Slot48() = 0;
    virtual void Slot50() = 0;
    virtual void Slot58() = 0;
    virtual void Slot60() = 0;
    virtual void Slot68() = 0;
    virtual void Slot70() = 0;
    virtual void Slot78() = 0;
    virtual void Slot80() = 0;
    virtual void Slot88() = 0;
    virtual void Slot90() = 0;
    virtual void Slot98() = 0;
    virtual void SlotA0() = 0;
    virtual SubB_104dc20* GetSubB() = 0;
};

struct Self_104dc20
{
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Slot18() = 0;
    virtual void Slot20() = 0;
    virtual void Slot28() = 0;
    virtual void Slot30() = 0;
    virtual void Slot38() = 0;
    virtual void Slot40() = 0;
    virtual void Slot48() = 0;
    virtual void Slot50() = 0;
    virtual void Slot58() = 0;
    virtual void Slot60() = 0;
    virtual void Slot68() = 0;
    virtual void Slot70() = 0;
    virtual void Slot78() = 0;
    virtual void Slot80() = 0;
    virtual void Slot88() = 0;
    virtual void Slot90() = 0;
    virtual SubA_104dc20* GetSubA() = 0;

    std::uint8_t unk08[0x18];
    Child_104dc20* child20;
};
static_assert(offsetof(Self_104dc20, child20) == 0x20, "Self_104dc20::child20");

struct Arg2_104dc20
{
    std::uint8_t unk00[0x10];
    const float* vec10;
};
static_assert(offsetof(Arg2_104dc20, vec10) == 0x10, "Arg2_104dc20::vec10");

extern const __m128 g_origin_104dc20;
extern const __m128 g_absMask_104dc20;
extern const __m128 g_eps_104dc20;

/// Scales the input 3D vector by SubA's blend factor and adds it to SubB's vector when outside the epsilon threshold.
void Function104dc20(Self_104dc20* a_self, Arg2_104dc20* a_arg2);  // compared: 0x104dc20
