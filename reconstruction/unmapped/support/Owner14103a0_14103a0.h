// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Body14103a0, Text14103a0, first, last, limit, length, text, a_other, text000, text820, text860, text900, unk960, Record14103a0, body, unk968, unk96C, Owner14103a0: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

// A text with room for its characters in the object; a longer one lives in a block.
template <std::size_t Room>
struct Text14103a0
{
    char*       first;       // 00
    char*       last;        // 08
    char*       limit;       // 10
    std::size_t length;      // 18
    char        text[Room];  // 20
};

// Four texts and a number. The merged Texts1410540 (Item1273970.h) is the same class without its members.
struct Body14103a0
{
    Body14103a0(Body14103a0&& a_other);  // callee at 0x137ce20

    Text14103a0<0x800> text000;  // 000
    Text14103a0<0x20>  text820;  // 820
    Text14103a0<0x80>  text860;  // 860
    Text14103a0<0x40>  text900;  // 900
    std::uint64_t      unk960;   // 960
};
static_assert(offsetof(Body14103a0, text860) == 0x860, "Body14103a0::text860 offset");
static_assert(offsetof(Body14103a0, unk960) == 0x960, "Body14103a0::unk960 offset");
static_assert(sizeof(Body14103a0) == 0x968, "Body14103a0 size");

struct Record14103a0
{
    // Moves the body and copies the two numbers.
    Record14103a0(Record14103a0&& a_other) :
        body(static_cast<Body14103a0&&>(a_other.body)),
        unk968(a_other.unk968),
        unk96C(a_other.unk96C)
    {
    }

    Body14103a0   body;    // 000
    std::uint32_t unk968;  // 968
    std::uint32_t unk96C;  // 96C
};
static_assert(offsetof(Record14103a0, unk96C) == 0x96C, "Record14103a0::unk96C offset");
static_assert(sizeof(Record14103a0) == 0x970, "Record14103a0 size");

// Holds the unit's name only; the function itself is the standard library's.
class Owner14103a0
{
};
