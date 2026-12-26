// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1192860, Obj1192860, Sub1192860, Callback1192860, sub10, val18, val20, ptr28, unk00, OnRange, a_unused, a_src, a_cb, a_shift, a_param: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub1192860
{
    std::uint8_t unk00[0x28];
    void* ptr28;
};

static_assert(offsetof(Sub1192860, ptr28) == 0x28, "ptr28 offset");

struct Obj1192860
{
    std::uint8_t unk00[0x10];
    Sub1192860* sub10;
    std::uint32_t val18;
    std::uint32_t unk1C;
    std::uint64_t val20;
};

static_assert(offsetof(Obj1192860, sub10) == 0x10, "sub10 offset");
static_assert(offsetof(Obj1192860, val18) == 0x18, "val18 offset");
static_assert(offsetof(Obj1192860, val20) == 0x20, "val20 offset");

struct Callback1192860
{
    virtual void VSlot0();
    virtual void OnRange(std::uint32_t a_param, void* a_ptr, std::uintptr_t a_start, std::uintptr_t a_size);
};

void Function1192860(void* a_unused, Obj1192860* a_src, Callback1192860* a_cb, std::uint64_t a_shift, std::uint32_t a_param);  // compared: 0x1192860
