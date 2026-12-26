// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SharedPartd8dbe0: GUESS(low) STANDIN; the name that GFxEditTextCharacter_d9d270.h and GFxEditTextCharacter_d9d5b0.h give this class; both declare its members as one array of unknown numbers, here they are single fields
// Sized8dbe0, width, height, a_width, a_height, Styled8dbe0, color, a_heap, a_flag, unk04, unk08, unk0A, unk0C, unk10, unk18, size, unk28, heap, unk38, unk40, unk50, unk60, unk68, style, unk80: GUESS(low); offsets and sizes are from the listing
#pragma once

#include "StringDHcfcc30.h"
#include "GPtr_e50890.h"

#include <cstddef>
#include <cstdint>

class GMemoryHeap;

// Two numbers that are set together.
struct Sized8dbe0
{
    Sized8dbe0(std::uint32_t a_width, std::uint32_t a_height) :
        width(a_width),
        height(a_height)
    {}

    std::uint32_t width;   // 00
    std::uint32_t height;  // 04
};

// Values that start together: opaque black and zeros.
struct Styled8dbe0
{
    Styled8dbe0() :
        color(0xFF000000),
        unk04(0),
        unk08(0),
        unk0A(0)
    {}

    std::uint32_t color;  // 00
    std::uint32_t unk04;  // 04
    std::uint8_t  unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
};

class SharedPartd8dbe0 : public GRefCountNTSImpl
{
public:
    SharedPartd8dbe0(GMemoryHeap* a_heap, bool a_flag);
    ~SharedPartd8dbe0() override;

    void*          unk10;  // 10
    void*          unk18;  // 18
    Sized8dbe0     size;   // 20
    std::uint32_t  unk28;  // 28
    GMemoryHeap*   heap;   // 30
    std::uint32_t  unk38;  // 38
    StringDHcfcc30 unk40;  // 40
    StringDHcfcc30 unk50;  // 50
    void*          unk60;  // 60
    void*          unk68;  // 68
    Styled8dbe0    style;  // 70
    bool           unk80;  // 80
};
static_assert(offsetof(SharedPartd8dbe0, unk40) == 0x40, "SharedPartd8dbe0::unk40 offset");
static_assert(offsetof(SharedPartd8dbe0, style) == 0x70, "SharedPartd8dbe0::style offset");
static_assert(sizeof(SharedPartd8dbe0) == 0x88, "SharedPartd8dbe0 size");
