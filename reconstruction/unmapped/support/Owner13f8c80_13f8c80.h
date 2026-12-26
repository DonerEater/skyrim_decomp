// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Body13f8c80, Block13f8c80, FixedText13f8c80, Optional13f8c80, Data13f8c80, first, last, limit, count, items, unk00, length, text, value, hasValue, words, a_other, text0000, unk0048, unk0050, unk0058, numbers0060, text00C8, text01D8, text0238, text0358, text0478, text04D8, text05F8, unk0658, text0660, text06A8, text06F0, text0740, unk0790, unk0798, unk07A0, unk07B0, flags07C0, texts07D8, texts0918, texts0BB8, numbers0D58, unk0DC0, unk1368, unk1370, text1378, items1418, data5438, unk5748, Record13f8c80, body, buffer, Owner13f8c80: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// Room for elements in the object; more of them live in a block. Texts are kept the same way.
template <class T, std::size_t Room>
struct Block13f8c80
{
    T*          first;        // 00
    T*          last;         // 08
    T*          limit;        // 10
    std::size_t count;        // 18
    T           items[Room];  // 20
};

// A text that is always kept in the object.
template <std::size_t Room>
struct FixedText13f8c80
{
    std::uint64_t unk00;       // 00, not moved
    std::size_t   length;      // 08
    char          text[Room];  // 10
};

// A value that can be missing.
template <class T>
struct Optional13f8c80
{
    T    value;     // 00
    bool hasValue;  // after the value
};

// Numbers that are copied as they are.
struct Data13f8c80
{
    std::uint64_t words[0x62];  // 000
};

// The large part of a record. The merged Part134f4e0 (Item1273970.h) is the same class without its members.
struct Body13f8c80
{
    // noexcept: the exception data of the image marks 0x13fadc0 as a function that cannot throw.
    Body13f8c80(Body13f8c80&& a_other) noexcept;  // callee at 0x13fadc0

    Block13f8c80<char, 0x28>                         text0000;       // 0000
    std::uint64_t                                    unk0048;        // 0048
    std::uint64_t                                    unk0050;        // 0050
    std::uint32_t                                    unk0058;        // 0058
    Block13f8c80<std::uint32_t, 18>                  numbers0060;    // 0060
    FixedText13f8c80<0x100>                          text00C8;       // 00C8
    Block13f8c80<char, 0x40>                         text01D8;       // 01D8
    Block13f8c80<char, 0x100>                        text0238;       // 0238
    Block13f8c80<char, 0x100>                        text0358;       // 0358
    Block13f8c80<char, 0x40>                         text0478;       // 0478
    Block13f8c80<char, 0x100>                        text04D8;       // 04D8
    Block13f8c80<char, 0x40>                         text05F8;       // 05F8
    std::uint64_t                                    unk0658;        // 0658
    Block13f8c80<char, 0x28>                         text0660;       // 0660
    Block13f8c80<char, 0x28>                         text06A8;       // 06A8
    Optional13f8c80<Block13f8c80<char, 0x28>>        text06F0;       // 06F0
    Optional13f8c80<Block13f8c80<char, 0x28>>        text0740;       // 0740
    std::uint64_t                                    unk0790;        // 0790
    std::uint64_t                                    unk0798;        // 0798
    Optional13f8c80<std::uint64_t>                   unk07A0;        // 07A0
    Optional13f8c80<std::uint64_t>                   unk07B0;        // 07B0
    bool                                             flags07C0[17];  // 07C0
    Block13f8c80<Block13f8c80<char, 0x28>, 4>        texts07D8;      // 07D8
    Block13f8c80<Block13f8c80<char, 0x80>, 4>        texts0918;      // 0918
    Block13f8c80<FixedText13f8c80<0x50>, 4>          texts0BB8;      // 0BB8
    Block13f8c80<std::uint64_t, 9>                   numbers0D58;    // 0D58
    std::uint64_t                                    unk0DC0[0xB5];  // 0DC0, a part with texts of its own
    std::uint64_t                                    unk1368;        // 1368
    std::uint64_t                                    unk1370;        // 1370
    Block13f8c80<char, 0x80>                         text1378;       // 1378
    Block13f8c80<std::uint64_t[0x100], 8>            items1418;      // 1418, eight elements of 0x800 bytes
    Data13f8c80                                      data5438;       // 5438
    std::uint64_t                                    unk5748;        // 5748
};
static_assert(offsetof(Body13f8c80, text01D8) == 0x1D8, "Body13f8c80::text01D8 offset");
static_assert(offsetof(Body13f8c80, text0740) == 0x740, "Body13f8c80::text0740 offset");
static_assert(offsetof(Body13f8c80, texts07D8) == 0x7D8, "Body13f8c80::texts07D8 offset");
static_assert(offsetof(Body13f8c80, texts0918) == 0x918, "Body13f8c80::texts0918 offset");
static_assert(offsetof(Body13f8c80, numbers0D58) == 0xD58, "Body13f8c80::numbers0D58 offset");
static_assert(offsetof(Body13f8c80, items1418) == 0x1418, "Body13f8c80::items1418 offset");
static_assert(offsetof(Body13f8c80, data5438) == 0x5438, "Body13f8c80::data5438 offset");
static_assert(sizeof(Body13f8c80) == 0x5750, "Body13f8c80 size");

// A body and a list. guess: the elements are bytes; only the list itself is moved here.
struct Record13f8c80
{
    Body13f8c80               body;    // 0000
    std::vector<std::uint8_t> buffer;  // 5750
};
static_assert(offsetof(Record13f8c80, buffer) == 0x5750, "Record13f8c80::buffer offset");
static_assert(sizeof(Record13f8c80) == 0x5768, "Record13f8c80 size");

// Holds the unit's name only; the function itself is the standard library's.
class Owner13f8c80
{
};
