// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1349ea0, Owner1349ea0::Function1349ea0, First1349ea0, First1349ea0::operator=, First1349ea0::unk00, Second1349ea0, Second1349ea0::operator=, Second1349ea0::unk00, Element1349ea0, Element1349ea0::first, Element1349ea0::second: GUESS(low) STANDIN; only what the code uses is declared
// a_dest, a_first, a_last, a_source: GUESS(low) STANDIN; placeholder names
#pragma once

#include <algorithm>
#include <cstdint>

// guess: the first part of an element.
struct First1349ea0
{
    // Assignment at 0x1349f30, declared only.
    First1349ea0& operator=(const First1349ea0& a_source);
    std::uint64_t unk00[0x10];  // 00 (copied with the element; the function reads nothing here on its own)
};
static_assert(sizeof(First1349ea0) == 0x80, "First1349ea0 size");

// guess: the second part of an element.
struct Second1349ea0
{
    // Assignment at 0x1349fe0, declared only.
    Second1349ea0& operator=(const Second1349ea0& a_source);
    std::uint64_t unk00[0x3F8];  // 00 (copied with the element; the function reads nothing here on its own)
};
static_assert(sizeof(Second1349ea0) == 0x1FC0, "Second1349ea0 size");

// guess: one element of the copied range; its implicit assignment assigns the two parts one after the other.
struct Element1349ea0
{
    First1349ea0  first;   // 000
    Second1349ea0 second;  // 080
};
static_assert(sizeof(Element1349ea0) == 0x2040, "Element1349ea0 size");

// A holder for the compared function, which is a static member function.
class Owner1349ea0
{
public:
    // Copies [a_first, a_last) onto the range starting at a_dest with the standard copy and returns the end of the
    // written range; each element is assigned part by part.
    static Element1349ea0* Function1349ea0(Element1349ea0* a_first, Element1349ea0* a_last, Element1349ea0* a_dest);
};
