// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12bbbd0, Element12bbbd0, Text12bbbd0, Allocator12bbbd0, Guard12bbbd0, text, begin, end, capacity, length, inlineText, first, last, allocator, Construct12bbc60, DestroyRange12bb990, Add, Release: GUESS(low); the fields are those that the move at 0x12bbc60 handles one by one
#pragma once

#include <cstddef>
#include <cstdint>

// A text that lies in memory of its own once it no longer fits into the object.
struct Text12bbbd0
{
    char*         begin;               // 00
    char*         end;                 // 08
    char*         capacity;            // 10
    std::size_t   length;              // 18
    char          inlineText[0x68];  // 20
};

struct Element12bbbd0
{
    Text12bbbd0 text;  // 00
};
static_assert(sizeof(Element12bbbd0) == 0x88, "Element12bbbd0 size");

struct Allocator12bbbd0;

void Construct12bbc60(Allocator12bbbd0& a_allocator, Element12bbbd0* a_place, Element12bbbd0&& a_other);              // callee at 0x12bbc60
void DestroyRange12bb990(Element12bbbd0* a_first, Element12bbbd0* a_last, Allocator12bbbd0& a_allocator);  // callee at 0x12bb990

// Destroys what has been built so far unless the range is released.
struct Guard12bbbd0
{
    ~Guard12bbbd0()
    {
        DestroyRange12bb990(first, last, allocator);
    }

    // Builds the next element from a_other.
    void Add(Element12bbbd0&& a_other)
    {
        Construct12bbc60(allocator, last, static_cast<Element12bbbd0&&>(a_other));
        ++last;
    }

    // Keeps the elements and returns their end.
    Element12bbbd0* Release()
    {
        first = last;
        return last;
    }

    Element12bbbd0*   first;      // 00
    Element12bbbd0*   last;       // 08
    Allocator12bbbd0& allocator;  // 10
};

Element12bbbd0* Function12bbbd0(Element12bbbd0* a_first, Element12bbbd0* a_last, Element12bbbd0* a_target, Allocator12bbbd0& a_allocator);  // compared: 0x12bbbd0
