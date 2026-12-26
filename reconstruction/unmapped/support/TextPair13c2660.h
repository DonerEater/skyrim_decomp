// Source exposure: binary-analysis (the pinned image listing; the runtime library's header text for the vector).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RoomText13c2660, TextPair13c2660, heap, length, text, first, second, a_first, a_count, Room: GUESS(low) STANDIN; the classes are unknown. The merged InlineText of ServiceRequest.h has the same layout but no default constructor and another heap block
#pragma once

#include <cstddef>
#include <vector>

// Text with room for Room characters in place, or in a heap block when it needs more. Starts empty.
template <std::size_t Room>
class RoomText13c2660
{
public:
    RoomText13c2660() :
        length(0)
    {
        text[0] = 0;
        // NOTE: original quirk: the vector is new and empty already; other text classes of this library do the same.
        heap.clear();
    }

private:
    std::vector<char> heap;        // 00
    std::size_t       length;      // 18
    char              text[Room];  // 20
};

// Two texts: a short one and a longer one.
template <std::size_t Room>
struct TextPair13c2660
{
    RoomText13c2660<0x28> first;   // 00
    RoomText13c2660<Room> second;  // 48
};
static_assert(sizeof(TextPair13c2660<0x40>) == 0xA8, "TextPair13c2660 must match the image layout");
static_assert(sizeof(TextPair13c2660<0x48>) == 0xB0, "TextPair13c2660 must match the image layout");
