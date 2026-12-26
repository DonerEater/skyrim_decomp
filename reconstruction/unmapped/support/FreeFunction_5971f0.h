// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Content125ac80, Function5890b0, Function15bb460: declared and labelled in included headers
// Function5971f0, StringBase_5971f0, String_5971f0, CopySecondText_5971f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/Content125ac80.h"
#include "unmapped/support/FreeFunction_15bb460.h"
#include "unmapped/support/FreeFunction_5890b0.h"

struct StringBase_5971f0 {
    StringBase_5971f0() : text(nullptr), length(0), capacity(0) {}
    ~StringBase_5971f0();  // callee: 0x10d6a0

    void SetEmpty();  // callee: 0x10c3b0

    char* text;
    std::uint16_t length;
    std::uint16_t capacity;
};
static_assert(sizeof(StringBase_5971f0) == 0x10, "StringBase_5971f0 size");

struct String_5971f0 : StringBase_5971f0 {
    String_5971f0() { SetEmpty(); }
    ~String_5971f0() = default;  // funclet callee: 0x10c540
};
static_assert(sizeof(String_5971f0) == 0x10, "String_5971f0 size");

void CopySecondText_5971f0(Content125ac80 content, String_5971f0* result);  // callee: 0x588950

void Function5971f0(Content125ac80 content, std::uint32_t flags);  // compared: 0x5971f0
