// Source exposure: mixed (the pinned image listing; the stb_image library, nothings/stb).
// Code origin: adapted from stbi__get_marker of nothings/stb stb_image.h at 21866938dc8288aec83f31bb02e655a0d3847cd7.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// MarkerReader5a3110, unk0008: GUESS(low) STANDIN; a partial view of the decoder that stbi__get_marker takes
// MarkerReader5a3110::ReadMarker, MarkerReader5a3110::ReadByte: GUESS(low) STANDIN; stbi__get_marker and stbi__get8 in the library
// s, marker, x, STBI__MARKER_none: COMMUNITY(nothings/stb@21866938, MIT)
// Owner5a3060, Owner15de200, Owner5a3060::ReadByte, Owner15de200::ReadByte: from Owner5a3060_5a3060.h and Owner15de200_15de200.h, labelled there; the input stream and stbi__get8 of the library
#pragma once

#include "Owner15de200_15de200.h"
#include "Owner5a3060_5a3060.h"

#include <cstddef>
#include <cstdint>

// The value that stands for "no marker".
constexpr std::uint8_t STBI__MARKER_none = 0xFF;

// Reads the marker bytes of a JPEG stream; one marker may already have been read ahead. The library is C code; the game holds
// two copies of the function, each with its own stream functions, and the template stands for both.
template <class Stream>
struct MarkerReader5a3110
{
    std::uint8_t ReadMarker();

    // Returns the next byte of the stream.
    std::uint8_t ReadByte() { return s->ReadByte(); }

    Stream* s;                     // 0000
    std::uint64_t unk0008[0x8E4];  // 0008; not used here
    std::uint8_t marker;           // 4728
};
static_assert(offsetof(MarkerReader5a3110<Owner5a3060>, marker) == 0x4728, "MarkerReader5a3110::marker offset");

// Hands out the marker read ahead, or the next one of the stream; STBI__MARKER_none when the stream has none here.
template <class Stream>
std::uint8_t MarkerReader5a3110<Stream>::ReadMarker()
{
    std::uint8_t x;
    if (marker != STBI__MARKER_none) {
        x = marker;
        marker = STBI__MARKER_none;
        return x;
    }
    x = ReadByte();
    if (x != 0xFF) {
        return STBI__MARKER_none;
    }
    while (x == 0xFF) {
        x = ReadByte();  // skips repeated fill bytes
    }
    return x;
}
