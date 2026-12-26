// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: written from the pinned image listing; the cited sibling body has the same kind of members and was read for its shape.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142650000_f_o2.cpp:483
// InlineFields1443200, InlineBytes1443200, Optional1443200, heap, length, room, value, hasValue, unk0000, unk0730, unk07A0, unk0800, unk0860, unk08C8, unk0930, unk0AE0, unk0B28, unk0BA8, unk0C90, unk0F48, unk0F60, unk1568, unk1570, unk1578, unk1588, unk1590, Size: GUESS(low) STANDIN; the classes are unknown
// RoomText13c2660: from TextPair13c2660.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "TextPair13c2660.h"

// Elements with room in place, or in a heap block when they need more. Starts empty and leaves the room as it is.
template <std::size_t Size>
class InlineBytes1443200
{
public:
    InlineBytes1443200() :
        length(0)
    {
    }

private:
    std::vector<std::uint8_t> heap;        // 00
    std::size_t               length;      // 18
    std::uint8_t              room[Size];  // 20
};

// A value that is only valid when the flag is set.
template <class T>
struct Optional1443200
{
    Optional1443200() :
        hasValue(false)
    {
    }

    T    value;
    bool hasValue;
};

// A large record of texts, inline arrays and a few numbers. Everything starts empty.
class InlineFields1443200
{
public:
    InlineFields1443200();  // compared: 0x1443200

private:
    InlineBytes1443200<0x710>  unk0000;  // 0000
    RoomText13c2660<0x50>    unk0730;  // 0730
    RoomText13c2660<0x40>    unk07A0;  // 07A0
    RoomText13c2660<0x40>    unk0800;  // 0800
    RoomText13c2660<0x48>    unk0860;  // 0860
    RoomText13c2660<0x48>    unk08C8;  // 08C8
    RoomText13c2660<0x190>   unk0930;  // 0930
    RoomText13c2660<0x28>    unk0AE0;  // 0AE0
    InlineBytes1443200<0x60>   unk0B28;  // 0B28
    RoomText13c2660<0xC8>    unk0BA8;  // 0BA8
    InlineBytes1443200<0x298>  unk0C90;  // 0C90
    std::vector<std::uint64_t> unk0F48;  // 0F48
    InlineBytes1443200<0x5E8>  unk0F60;  // 0F60
    std::uint64_t              unk1568;  // 1568
    std::uint32_t              unk1570;  // 1570
    Optional1443200<std::uint64_t> unk1578;  // 1578
    Optional1443200<std::uint32_t> unk1588;  // 1588
    std::uint16_t              unk1590;  // 1590
};
static_assert(sizeof(InlineFields1443200) == 0x1598, "InlineFields1443200 must match the image layout");
