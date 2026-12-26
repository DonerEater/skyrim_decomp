// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h and GuardedLogEmitters4.h).
// Code origin: reconstruction from the pinned image listing; Append follows the matched 0x12702c0 (reconstruction/unmapped/buffers/InlineText12702c0.cpp), and the whole follows 0x13cede0 (InlineText13cede0.cpp).
// Adapted bodies: Append, from 0x12702c0 (reconstruction/unmapped/buffers/InlineText12702c0.cpp).
// SPDX-License-Identifier: CC0-1.0
// InlineText14603d0: STANDIN GUESS(low)
// Append, Clear, a_other, a_text, a_count, heap, length, inlineText: GUESS(low)
// TextHeap13cede0, Smaller13cede0: GUESS(low); declared in InlineText13cede0.h
#pragma once

#include "../buffers/CheckedCopy146e6c0.h"
#include "../wrappers/GuardedLogEmitters4.h"
#include "InlineText13cede0.h"

// Text with room for 59 characters in place; longer text lives in the heap part.
// InlineText in ServiceRequest.h has this layout too, but it declares neither Clear nor a move constructor.
class InlineText14603d0
{
public:
    static constexpr std::size_t kInlineCapacity = 0x3b;

    // noexcept: the exception data of the function at 0x14603d0 has only a terminate state.
    InlineText14603d0(InlineText14603d0&& a_other) noexcept;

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
static_assert(sizeof(InlineText14603d0) == 0x60, "InlineText14603d0 size");
