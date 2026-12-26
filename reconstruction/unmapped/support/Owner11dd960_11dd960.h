// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_c_o2.cpp:407
// Adapted bodies: Owner11dd960::Function11dd960, from src/f4staging/f4blk_142500000_c_o2.cpp (0x14250caf0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Owner11dd960::Function11dd960: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is chosen here, the body is adapted from the cited function
// Owner11dd960, Owner11dd960::unk00, Owner11dd960::unk04, Owner11dd960::unk08, Owner11dd960::unk0C, Owner11dd960::unk10, Owner11dd960::unk14, Owner11dd960::unk18, Owner11dd960::unk1C, Owner11dd960::unk20, Owner11dd960::unk28, Stream11dd960, Entry11dd960, Entry11dd960::data, Entry11dd960::unk08, Entry11dd960::count, a_stream, a_value, count: GUESS(low)
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, total, entry, i, j: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The object that receives the values.
class Stream11dd960
{
public:
    virtual void Unk_00();                       // 00
    virtual void Unk_01(float a_value);         // 01
    virtual void Unk_02();                       // 02
    virtual void Unk_03();                       // 03
    virtual void Unk_04(std::uint32_t a_value);  // 04
    virtual void Unk_05();                       // 05
    virtual void Unk_06(std::uint16_t a_value);  // 06
};

// One list of 16-bit elements with its count.
struct Entry11dd960
{
    std::uint16_t* data;   // 00
    void*          unk08;  // 08, not used here; what it holds is not known
    std::uint32_t  count;  // 10
};
static_assert(sizeof(Entry11dd960) == 0x18, "entry size");

// guess: a square grid of lists with eight values.
class Owner11dd960
{
public:
    // Passes the size, the eight values and then, for each of the size squared entries, its count and elements to
    // the stream.
    void Function11dd960(Stream11dd960* a_stream);  // compared: 0x11dd960

    std::uint32_t unk00;  // 00
    float         unk04;  // 04
    float         unk08;  // 08
    float         unk0C;  // 0C
    float         unk10;  // 10
    float         unk14;  // 14
    float         unk18;  // 18
    float         unk1C;  // 1C
    float         unk20;  // 20
    Entry11dd960* unk28;  // 28
};
static_assert(offsetof(Owner11dd960, unk28) == 0x28, "entries at 0x28");
