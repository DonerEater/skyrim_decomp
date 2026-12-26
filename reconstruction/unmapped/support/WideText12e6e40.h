// Source exposure: mixed (declarations of the included merged headers; declarations from reconstruction/unmapped/buffers/CheckedCopy12ea6b0.h, reconstruction/unmapped/wrappers/NullCheckedLogForwarders.h, reconstruction/unmapped/support/WideText12fd9f0.h, labelled there; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WideText12e6e40, AssignMultibyte, Append_12ddab0, Text_12ea3f0, NarrowText12e6e40: GUESS(low) STANDIN; the original owners are unknown
// HeapBlock_126e430, ConvertToWide, ReserveWide_12dbe30, g_textFormat_1ad2778: from unmapped/support/WideText12fd9f0.h, labelled there
// Capacity, begin, end: from unmapped/support/WideText12fd9f0.h, members of its HeapBlock_126e430
// CheckedCopy12ea6b0, Copy: from unmapped/buffers/CheckedCopy12ea6b0.h, labelled there
// LogConsoleEn_128c380, LogConsole_12586a0, LogFilter_128c360, LogSinkEn_128c1a0, LogSink_12586e0, LogVerbosity_128c340, gLogChannel_20d5024: from unmapped/wrappers/NullCheckedLogForwarders.h, labelled there
// a_count, a_text, a_length, wideLength, source: GUESS(low); names chosen here
// addedSize, kInlineCapacity, oldLength, oldSize, used: GUESS(low); names chosen here
// Clear, Data, HeapCapacity, Resize: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstring>

#include "../buffers/CheckedCopy12ea6b0.h"
#include "../wrappers/NullCheckedLogForwarders.h"
#include "WideText12fd9f0.h"

// Narrow text with room for 4047 characters in place; longer text moves to the heap block.
class NarrowText12e6e40
{
public:
    // How many characters fit in the object itself.
    static constexpr std::size_t kInlineCapacity = 4047;

    // Makes a text holding a_count characters of a_text.
    NarrowText12e6e40(const char* a_text, std::size_t a_count)
    {
        Clear();
        Append_12ddab0(a_text, a_count);
    }

    // Empties the text.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.end = heap.begin;
    }

    // Appends a_count characters.
    void Append_12ddab0(const char* a_text, std::size_t a_count);

    // Returns the current text.
    const char* Text_12ea3f0() const;

    // Returns the current text, from the heap block if it holds one.
    const char* Data() const
    {
        const std::size_t used = heap.Capacity();
        return used > 0 ? heap.begin : inlineText;
    }

    // heap, length, inlineText: GUESS(low)
    HeapBlock_126e430 heap;                             // 00
    std::size_t       length;                           // 18
    char              inlineText[kInlineCapacity + 1];  // 20
};
static_assert(offsetof(NarrowText12e6e40, length) == 0x18, "NarrowText12e6e40::length");
static_assert(offsetof(NarrowText12e6e40, inlineText) == 0x20, "NarrowText12e6e40::inlineText");
static_assert(sizeof(NarrowText12e6e40) == 0xff0, "NarrowText12e6e40 size");

// Wide text with room for 4047 characters in place; longer text moves to a heap block.
class WideText12e6e40
{
public:
    // How many characters fit in the object itself.
    static constexpr std::size_t kInlineCapacity = 4047;

    // Replaces the text with a_count bytes of multibyte text. Text that does not convert is logged.
    void AssignMultibyte(const char* a_text, std::size_t a_count);

    // Empties the text.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heapEnd = heapBegin;
    }

    // Returns the number of characters the heap block can hold.
    std::size_t HeapCapacity() const { return heapCapacityEnd - heapBegin; }

    // Returns the current text, from the heap block if it holds one.
    wchar_t* Data() { return HeapCapacity() > 0 ? heapBegin : inlineText; }

    // Sets the length and moves the text to the heap block when it no longer fits in place.
    void Resize(std::size_t a_length)
    {
        if (HeapCapacity() > 0) {
            ReserveWide_12dbe30(this, a_length + 1, this);
        } else if (a_length > kInlineCapacity) {
            ReserveWide_12dbe30(this, a_length + 1, this);
            const std::size_t oldSize = (length + 1) * sizeof(wchar_t);
            CheckedCopy12ea6b0::Copy(heapBegin, HeapCapacity() * sizeof(wchar_t), inlineText, oldSize);
        } else {
            const std::size_t oldLength = length;
            if (a_length > oldLength) {
                const std::size_t addedSize = (a_length - oldLength + 1) * sizeof(wchar_t);
                std::memset(inlineText + oldLength, 0, addedSize);
            } else {
                inlineText[a_length] = 0;
            }
        }
        length = a_length;
    }

    // heapBegin, heapEnd, heapCapacityEnd, length, inlineText: GUESS(low)
    wchar_t*    heapBegin;                        // 00
    wchar_t*    heapEnd;                          // 08
    wchar_t*    heapCapacityEnd;                  // 10
    std::size_t length;                           // 18
    wchar_t     inlineText[kInlineCapacity + 1];  // 20
};
static_assert(offsetof(WideText12e6e40, heapCapacityEnd) == 0x10, "WideText12e6e40::heapCapacityEnd");
static_assert(offsetof(WideText12e6e40, length) == 0x18, "WideText12e6e40::length");
static_assert(offsetof(WideText12e6e40, inlineText) == 0x20, "WideText12e6e40::inlineText");
