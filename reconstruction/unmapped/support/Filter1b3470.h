// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Filter1b3470, Filter1b3510, Next1b3470, Next1b3510, Item1b3470, List1b3470: GUESS(low) STANDIN
// Visit, Add, Find, result, a_value, list, next, size, data, capacity, unk14, unk00, unk40, i, wanted, found, a_item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a counted object, as the merged FreeFunction_1b3c70.h counts what it adds.
struct Item1b3470
{
    std::uint8_t unk00[0x40];  // 00
    const void*  unk40;        // 40
};
static_assert(offsetof(Item1b3470, unk40) == 0x40, "Item1b3470::unk40 offset");

struct List1b3470
{
    void*              unk00;     // 00
    const void* const* data;      // 08
    std::uint32_t      capacity;  // 10
    std::uint32_t      unk14;     // 14
    std::uint32_t      size;      // 18

    // Returns the place of a_value, or -1.
    std::int32_t Find(const void* const& a_value) const
    {
        std::int32_t found = -1;
        for (std::uint32_t i = 0; i < size && found == -1; i++) {
            if (data[i] == a_value) {
                found = i;
            }
        }
        return found;
    }
};
static_assert(offsetof(List1b3470, size) == 0x18, "List1b3470::size offset");

// Takes the items of the first filter.
class Next1b3470
{
public:
    std::uint32_t Add(Item1b3470* const& a_item);  // callee at 0x1b3c70, declared only
};

// Two filters that hand items on to different places.
class Filter1b3470
{
public:
    std::uint32_t Visit(Item1b3470* const& a_item);  // compared: 0x1b3470

    const List1b3470* list;  // 00
    Next1b3470*       next;  // 08
};

// Takes the items of the second filter.
class Next1b3510
{
public:
    std::uint32_t Add(Item1b3470* const& a_item);  // callee at 0x1b3cf0, declared only
};

class Filter1b3510
{
public:
    std::uint32_t Visit(Item1b3470* const& a_item);  // compared: 0x1b3510

    const List1b3470* list;  // 00
    Next1b3510*       next;  // 08
};
