// Source exposure: mixed (the pinned image listing; included bscore/BSTArray_ce0a20.h sources).
// Code origin: original reconstruction from the pinned image listing; array template from included bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionebc380, ScopedMemCtx_ebc380, Offset_ebc380, Entry16_ebc380, Owner_ebc380, g_memCtx_ebc380_tls_0x768, g_data_ebc380, Callback_ebc380: GUESS(low)
// BSTArray, BSTArrayHeapAllocator: declared and labelled in bscore/BSTArray_ce0a20.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

extern __declspec(thread) std::uint32_t g_memCtx_ebc380_tls_0x768;

struct ScopedMemCtx_ebc380
{
    // Saves the current thread memory-context tag and switches to a_tag.
    explicit ScopedMemCtx_ebc380(std::uint32_t a_tag) :
        prev(g_memCtx_ebc380_tls_0x768)
    {
        g_memCtx_ebc380_tls_0x768 = a_tag;
    }

    // Restores the saved thread memory-context tag.
    ~ScopedMemCtx_ebc380()
    {
        g_memCtx_ebc380_tls_0x768 = prev;
    }

    std::uint32_t prev;  // 00
};

struct Offset_ebc380
{
    // Initializes the offset value to zero.
    Offset_ebc380() :
        value(0)
    {}

    std::uint64_t value;  // 00
};
static_assert(sizeof(Offset_ebc380) == 0x08, "Offset_ebc380 size");

struct Entry16_ebc380
{
    void (*callback)();  // 00
    void* data;          // 08
};
static_assert(sizeof(Entry16_ebc380) == 0x10, "Entry16_ebc380 size");

void Callback_ebc380();  // 0xebdea0
extern std::uint64_t g_data_ebc380;  // 0x3301888

struct Owner_ebc380
{
    // Tests whether bit a_bit is set in flagsD0.
    bool TestFlag(std::uint32_t a_bit) const { return ((flagsD0 >> a_bit) & 1u) != 0; }

    BSTArray<Entry16_ebc380, BSTArrayHeapAllocator> entries00;     // 00
    BSTArray<Offset_ebc380, BSTArrayHeapAllocator>  offsets18;     // 18
    BSTArray<Offset_ebc380, BSTArrayHeapAllocator>  copyTarget30;  // 30
    std::uint8_t                                    unk48[0x7C];   // 48
    std::uint32_t                                   baseCountC4;   // C4
    std::uint64_t                                   unkC8;         // C8
    std::uint32_t                                   flagsD0;       // D0
};
static_assert(offsetof(Owner_ebc380, offsets18) == 0x18, "Owner_ebc380::offsets18 offset");
static_assert(offsetof(Owner_ebc380, copyTarget30) == 0x30, "Owner_ebc380::copyTarget30 offset");
static_assert(offsetof(Owner_ebc380, baseCountC4) == 0xC4, "Owner_ebc380::baseCountC4 offset");
static_assert(offsetof(Owner_ebc380, flagsD0) == 0xD0, "Owner_ebc380::flagsD0 offset");

void Functionebc380(Owner_ebc380* a_self);  // compared: 0xebc380
