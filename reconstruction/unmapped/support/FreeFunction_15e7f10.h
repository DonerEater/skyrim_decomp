// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target15e7f10, Obj15e7f10, Input15e7f10, InvokeItem15e7f10, SetIndex15e7f10, Function15e7f10: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Target15e7f10
{
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
};

struct Obj15e7f10
{
    std::uint8_t unk00[0x58];   // 00
    std::uint8_t unk58;         // 58
    std::uint8_t unk59[0x27];   // 59
    std::int32_t index80;       // 80
    std::uint8_t unk84[0x04];   // 84
    void** begin88;             // 88
    void** end90;               // 90
    std::uint8_t unk98[0x08];   // 98
    std::uint8_t unkA0;         // A0
    std::uint8_t unkA1[0x9F];   // A1
    Target15e7f10* unk140;      // 140
};

struct Input15e7f10
{
    std::uint8_t unk00[0x38];   // 00
    bool unk38;                 // 38
    std::uint8_t unk39[0x13];   // 39
    bool unk4C;                 // 4C
    std::uint8_t unk4D[0x12B];  // 4D
    bool unk178;                // 178
    std::uint8_t unk179[0x13];  // 179
    bool unk18C;                // 18C
};

extern "C" void InvokeItem15e7f10(void* a_item);                     // 0x1609bc0
extern "C" void SetIndex15e7f10(Obj15e7f10* a_obj, std::int32_t a_idx);  // 0x1607460

void Function15e7f10(Obj15e7f10* a_obj, Input15e7f10* a_input);  // compared: 0x15e7f10
