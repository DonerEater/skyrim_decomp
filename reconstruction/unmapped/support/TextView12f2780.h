// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TextView12f2780, TextBuffer12f2780, GetData, GetSize, data, inlineEnd, unk10, size, local, a_buffer, a_data, a_size: GUESS(low); the merged TextView1262a20.h has this pair for 26 other functions
#pragma once

#include <cstdint>

// A text buffer with room for short texts, and a view of it.
struct TextBuffer12f2780
{
    const char*   GetData() const { return data == inlineEnd ? local : data; }
    std::uint64_t GetSize() const { return size; }

    char*         data;       // 00
    char*         inlineEnd;  // 08
    std::uint64_t unk10;      // 10
    std::uint64_t size;       // 18
    char          local[8];   // 20
};

struct TextView12f2780
{
    TextView12f2780(const char* a_data, std::uint64_t a_size) : data(a_data), size(a_size) {}
    TextView12f2780(const TextBuffer12f2780& a_buffer);  // compared: 0x12f2780

    const char*   data;  // 00
    std::uint64_t size;  // 08
};
