// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h and GuardedLogEmitters1.h).
// Code origin: reconstruction from the pinned image listing; Append follows the matched 0x12702c0 (reconstruction/unmapped/buffers/InlineText12702c0.cpp), and the whole follows 0x13cede0 (InlineText13cede0.cpp).
// Adapted bodies: Append, from 0x12702c0 (reconstruction/unmapped/buffers/InlineText12702c0.cpp).
// SPDX-License-Identifier: CC0-1.0
// InlineText13f9a70: STANDIN GUESS(low)
// Append, Clear, a_other, a_text, a_count, heap, length, inlineText: GUESS(low)
// TextHeap13cede0, Smaller13cede0: GUESS(low); declared in InlineText13cede0.h
#pragma once

#include "../buffers/CheckedCopy1406000.h"
#include "../wrappers/GuardedLogEmitters1.h"
#include "InlineText13cede0.h"

// Text with room for 15 characters in place; longer text lives in the heap part.
// InlineText in ServiceRequest.h has this layout too, but it declares neither Clear nor a move constructor.
class InlineText13f9a70
{
public:
    static constexpr std::size_t kInlineCapacity = 0xf;

    // noexcept: the exception data of the function at 0x13f9a70 has only a terminate state.
    InlineText13f9a70(InlineText13f9a70&& a_other) noexcept;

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
static_assert(sizeof(InlineText13f9a70) == 0x30, "InlineText13f9a70 size");
