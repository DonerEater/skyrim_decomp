// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h and GuardedLogEmitters3.h).
// Code origin: reconstruction from the pinned image listing; Append follows the matched 0x12702c0 (reconstruction/unmapped/buffers/InlineText12702c0.cpp).
// Adapted bodies: Append, from 0x12702c0 (reconstruction/unmapped/buffers/InlineText12702c0.cpp).
// SPDX-License-Identifier: CC0-1.0
// InlineText13cede0: STANDIN GUESS(low)
// Append, Clear, a_other, a_text, a_count, heap, length, inlineText: GUESS(low)
// TextHeap13cede0, Smaller13cede0, a_left, a_right: GUESS(low)
// StdAllocator12dba20: declared and labelled in std/StdVector12dba20.h
#pragma once

#include <cstddef>
#include <vector>

#include "../../std/StdVector12dba20.h"
#include "../buffers/CheckedCopy13d0a10.h"
#include "../buffers/InlineTextShared.h"
#include "../wrappers/GuardedLogEmitters3.h"
#include "../wrappers/NullCheckedLogForwarders.h"

using TextHeap13cede0 = std::vector<char, StdAllocator12dba20<char>>;

// Returns the smaller of two values.
template <class T>
const T& Smaller13cede0(const T& a_left, const T& a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// Text with room for 49 characters in place; longer text lives in the heap part.
// InlineText in ServiceRequest.h has this layout too, but it declares neither Clear nor a move constructor.
class InlineText13cede0
{
public:
    static constexpr std::size_t kInlineCapacity = 0x31;

    // noexcept: the exception data of the function at 0x13cede0 has only a terminate state.
    InlineText13cede0(InlineText13cede0&& a_other) noexcept;

    void Append(const char* a_text, std::size_t a_count);

    // Makes the text empty; the heap part keeps its memory.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    TextHeap13cede0 heap;                   // 00
    std::size_t length;                     // 18
    char inlineText[kInlineCapacity + 1];  // 20
};
static_assert(sizeof(InlineText13cede0) == 0x58, "InlineText13cede0 size");
