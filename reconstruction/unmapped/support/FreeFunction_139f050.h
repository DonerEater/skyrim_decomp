// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function139f050, Element139f050, Text139f050, Allocator139f050, Guard139f050, text, begin, end, capacity, length, inlineText, first, last, allocator, Construct139f0e0, DestroyRange139ea80, unk00, unk78, unk80, Add, Release: GUESS(low); the fields are those that the move at 0x139f0e0 handles one by one
#pragma once

#include <cstddef>
#include <cstdint>

// A text that lies in memory of its own once it no longer fits into the object.
struct Text139f050
{
    char*         begin;               // 00
    char*         end;                 // 08
    char*         capacity;            // 10
    std::size_t   length;              // 18
    char          inlineText[0x50];  // 20
};

struct Element139f050
{
    std::uint64_t unk00;  // 00
    Text139f050 text;  // 08
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
};
static_assert(sizeof(Element139f050) == 0x88, "Element139f050 size");

struct Allocator139f050;

void Construct139f0e0(Allocator139f050& a_allocator, Element139f050* a_place, Element139f050&& a_other);              // callee at 0x139f0e0
void DestroyRange139ea80(Element139f050* a_first, Element139f050* a_last, Allocator139f050& a_allocator);  // callee at 0x139ea80

// Destroys what has been built so far unless the range is released.
struct Guard139f050
{
    ~Guard139f050()
    {
        DestroyRange139ea80(first, last, allocator);
    }

    // Builds the next element from a_other.
    void Add(Element139f050&& a_other)
    {
        Construct139f0e0(allocator, last, static_cast<Element139f050&&>(a_other));
        ++last;
    }

    // Keeps the elements and returns their end.
    Element139f050* Release()
    {
        first = last;
        return last;
    }

    Element139f050*   first;      // 00
    Element139f050*   last;       // 08
    Allocator139f050& allocator;  // 10
};

Element139f050* Function139f050(Element139f050* a_first, Element139f050* a_last, Element139f050* a_target, Allocator139f050& a_allocator);  // compared: 0x139f050
