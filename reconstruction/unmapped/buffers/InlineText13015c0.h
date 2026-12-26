// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: written from the pinned image listing; the class and Format follow InlineText130c6e0 of the merged unmapped/buffers/InlineText130c6e0.h.
// SPDX-License-Identifier: CC0-1.0
// InlineText13015c0, HasHeap, TextCapacity, Reserve, Data, BufferSize, Format, a_size, a_format, a_arguments, needed, count, written, heap, length, inlineText: GUESS(low) STANDIN; the text classes are not identified
// Capacity: GUESS(low) STANDIN
// Adapted bodies: HasHeap, TextCapacity, Reserve, Data, BufferSize and Format, from InlineText130c6e0 (unmapped/buffers/InlineText130c6e0.h, this project, CC0-1.0).
#pragma once

#include <cstdarg>
#include <cstddef>
#include <vector>

#include "../../std/HookAllocator12655f0.h"
#include "../support/TextFormat128f170.h"
#include "../support/WarningLog12586a0.h"
#include "InlineTextShared.h"

// Text with room for Capacity characters in place; longer text lives in a heap block.
// Declared next to the merged InlineText130c6e0, which has the same layout: Reserve gives its warning under another condition here.
template <std::size_t Capacity>
class InlineText13015c0
{
public:
    // True when the text lives in the heap block.
    bool HasHeap() const { return heap.capacity() > 0; }

    // The number of characters that fit without another heap block.
    std::size_t TextCapacity() const { return HasHeap() ? heap.capacity() - 1 : Capacity; }

    // Makes room for a_size characters with the final zero.
    void Reserve(std::size_t a_size)
    {
        if (a_size > Capacity + 1) {
            // NOTE: original warns only when a heap block is already in use, not when the text first moves to the heap.
            if (HasHeap()) {
                WRITE_WARNING_LOG(Text_1acd380, InlineTextShared::text1acfa70);
            }
            heap.reserve(a_size);
        }
    }

    // The characters and the size of the block that holds them.
    char* Data() { return HasHeap() ? heap.data() : inlineText; }
    std::size_t BufferSize() const { return HasHeap() ? heap.capacity() : Capacity + 1; }

    // Replaces the text with formatted text. Returns its length, or a negative number when formatting
    // failed or the text was cut off.
    int Format(const char* a_format, std::va_list a_arguments)
    {
        const int needed = TextFormat128f170::Write(nullptr, 0, a_format, a_arguments);
        if (needed < 0) {
            return needed;
        }
        const std::size_t count = needed;
        if (count > TextCapacity()) {
            Reserve(count + 1);
        }
        const int written = TextFormat128f170::Write(Data(), BufferSize(), a_format, a_arguments);
        if (written >= 0 && static_cast<std::size_t>(written) <= TextCapacity()) {
            length = written;
            return written;
        }
        length = TextCapacity();
        return -1;
    }

    std::vector<char, HookAllocator12655f0<char>> heap;  // 00
    std::size_t length;                                  // 18
    char inlineText[Capacity + 1];                       // 20
};
static_assert(sizeof(InlineText13015c0<0x707>) == 0x728, "InlineText13015c0 size with 1799 characters");
static_assert(sizeof(InlineText13015c0<0x82f>) == 0x850, "InlineText13015c0 size with 2095 characters");
