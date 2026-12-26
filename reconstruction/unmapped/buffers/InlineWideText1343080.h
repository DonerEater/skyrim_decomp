// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: written from the pinned image listing; the class and Format follow InlineText130c6e0 of the merged unmapped/buffers/InlineText130c6e0.h.
// SPDX-License-Identifier: CC0-1.0
// InlineWideText1343080, TextCapacity, Reserve, Data, Format, a_size, a_format, a_arguments, needed, count, written, heap, length, inlineText: GUESS(low) STANDIN; the text classes are not identified
// Capacity: GUESS(low) STANDIN
// WideTextFormat128f180, Write, a_out: GUESS(low) STANDIN; the owner is unknown. The merged FixedBuffer128d9f0.h declares the address as a free function for char texts; the texts here hold 16-bit characters and pass their size in characters
// Adapted bodies: Format, TextCapacity, Reserve and Data, from InlineText130c6e0 (unmapped/buffers/InlineText130c6e0.h, this project, CC0-1.0).
#pragma once

#include <cstdarg>
#include <cstddef>
#include <vector>

#include "../../std/HookAllocator12655f0.h"
#include "../support/WarningLog12586a0.h"
#include "InlineTextShared.h"

struct WideTextFormat128f180
{
    // Separate function at 0x128f180: presumably writes formatted text and returns the length of the whole text, or a negative number.
    static int Write(wchar_t* a_out, std::size_t a_size, const wchar_t* a_format, std::va_list a_arguments);
};

// Text of 16-bit characters with room for Capacity of them in place; longer text lives in a heap block.
// Declared next to the merged InlineWideText12ddcc0, which has the same layout but no formatting method.
template <std::size_t Capacity>
class InlineWideText1343080
{
public:
    // The number of characters that fit without another heap block.
    std::size_t TextCapacity() const { return heap.capacity() ? heap.capacity() - 1 : Capacity; }

    // Makes room for a_size characters with the final zero.
    void Reserve(std::size_t a_size)
    {
        if (a_size > Capacity + 1) {
            WRITE_WARNING_LOG(Text_1acd380, InlineTextShared::text1acfa70);
            heap.reserve(a_size);
        }
    }

    // The characters, in the heap block or in place.
    wchar_t* Data() { return heap.capacity() ? heap.data() : inlineText; }

    // Replaces the text with formatted text. Returns its length, or a negative number when formatting
    // failed or the text was cut off.
    int Format(const wchar_t* a_format, std::va_list a_arguments)
    {
        const int needed = WideTextFormat128f180::Write(nullptr, 0, a_format, a_arguments);
        if (needed < 0) {
            return needed;
        }
        const std::size_t count = needed;
        if (count > TextCapacity()) {
            Reserve(count + 1);
        }
        const int written = WideTextFormat128f180::Write(Data(), TextCapacity() + 1, a_format, a_arguments);
        if (written >= 0 && static_cast<std::size_t>(written) <= TextCapacity()) {
            length = written;
            return written;
        }
        length = TextCapacity();
        return -1;
    }

    std::vector<wchar_t, HookAllocator12655f0<wchar_t>> heap;  // 00
    std::size_t length;                                        // 18
    wchar_t inlineText[Capacity + 1];                          // 20
};
static_assert(sizeof(InlineWideText1343080<0x31>) == 0x88, "InlineWideText1343080 size with 49 characters");
static_assert(sizeof(InlineWideText1343080<0xf>) == 0x40, "InlineWideText1343080 size with 15 characters");
