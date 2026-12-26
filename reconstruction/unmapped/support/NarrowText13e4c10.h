// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: adapted from unmapped/support/WideText12fd9f0.h, which converts in the other direction, from multibyte to wide text.
// SPDX-License-Identifier: CC0-1.0
// NarrowText13e4c10, Text13e4c10, WideSource13e4c10, WideBlock13e4c10, Parts13e4c10, Parts146c680, Copier: GUESS(low) STANDIN; the original owners are unknown
// AssignWide, Append, Clear, Capacity, HeapCapacity, Data, Resize, ConvertToNarrow, WRITE_ERROR_LOG, kErrorLevel13e4c10, ConsoleLevel13e4c10, g_format1b0d4b0, g_format1b0d4f8: GUESS(low)
// begin, end, capacityEnd, heap, heapBegin, heapEnd, heapCapacityEnd, length, inlineText, Room, Parts: GUESS(low)
// a_text, a_count, a_length, a_destination, a_capacity, a_source, a_format, oldLength, oldSize, used: GUESS(low)
// HeapBlock_126e430 and the log functions: declared and labelled in the included headers
// Adapted bodies: unmapped/support/WideText12fd9f0.h (this project, CC0-1.0): Clear, Capacity, Data, Resize and the block's destructor.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bssystem/Owner128c340.h"
#include "../buffers/CheckedCopy13e53c0.h"
#include "../buffers/CheckedCopy146e6c0.h"
#include "../buffers/InlineTextShared.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "FreeFunction_128f120.h"
#include "Obj12586a0.h"
#include "Obj12586e0.h"
#include "WideText12fd9f0.h"

// The formats of the two error lines: the length could not be counted, the text could not be converted.
extern const char g_format1b0d4b0[];
extern const char g_format1b0d4f8[];

// The logging functions come from the units that define them. The C declarations of the same functions in
// NullCheckedLogForwarders.h are taken as unable to throw, and the unwind data here covers the logging calls.

// The level of the error lines.
constexpr std::int32_t kErrorLevel13e4c10 = 4;

// guess: the lowest level that the log channel lets through to the console, as a signed number like the levels.
inline std::int32_t ConsoleLevel13e4c10()
{
    return static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024));
}

// guess: a logging macro; the program repeats this sequence at each use instead of calling a function.
// Logs a text as one error line, unless the channel filters it out.
#define WRITE_ERROR_LOG(a_format, a_text)                                            \
    do {                                                                             \
        if (!Function128c360(gLogChannel_20d5024, kErrorLevel13e4c10)) {             \
            if (Function128c380() && ConsoleLevel13e4c10() <= kErrorLevel13e4c10) {  \
                Obj12586a0::Function12586a0(kErrorLevel13e4c10, a_format, a_text);   \
            }                                                                        \
            if (Function128c1a0(kErrorLevel13e4c10, gLogChannel_20d5024)) {          \
                Obj12586e0::Function12586e0(kErrorLevel13e4c10, a_format, a_text);   \
            }                                                                        \
        }                                                                            \
    } while (0)

// Converts wide text to multibyte text. Without a destination it only counts; -1 means failure.
// The merged declaration of the converter takes the source as bytes.
inline std::size_t ConvertToNarrow(char* a_destination, std::size_t a_capacity, const wchar_t* a_source, std::size_t a_count)
{
    return Function128f120(a_destination, a_capacity, reinterpret_cast<const char*>(a_source), a_count);
}

// A heap block of wide characters; the same as HeapBlock_126e430 with another character type.
class WideBlock13e4c10
{
public:
    // Starts without a block; the owner sets the end.
    WideBlock13e4c10() : begin(nullptr), capacityEnd(nullptr) {}

    // Gives the block back, if there is one.
    ~WideBlock13e4c10()
    {
        if (begin) {
            HeapBlock_126e430::Release(begin);
        }
    }

    std::size_t Capacity() const { return capacityEnd - begin; }

    wchar_t* begin;        // 00
    wchar_t* end;          // 08
    wchar_t* capacityEnd;  // 10
};

// Wide text with room for Room characters in place; longer text moves to the heap block.
// The merged InlineWideText12ddcc0 has the same layout and appends in the same way, but no constructor and no Clear.
template <std::size_t Room>
class WideSource13e4c10
{
public:
    // Starts with a copy of a_count characters.
    WideSource13e4c10(const wchar_t* a_text, std::size_t a_count)
    {
        Clear();
        Append(a_text, a_count);
    }

    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.end = heap.begin;
    }

    // Appends a_count characters. Separate functions: 0x1384710 with room for 255, 0x1464260 with room for 127.
    void Append(const wchar_t* a_text, std::size_t a_count);

    const wchar_t* Data() const { return heap.Capacity() > 0 ? heap.begin : inlineText; }

    WideBlock13e4c10 heap;            // 00
    std::size_t length;               // 18
    wchar_t inlineText[Room + 1];     // 20
};
static_assert(offsetof(WideSource13e4c10<0xff>, length) == 0x18, "WideSource13e4c10::length");
static_assert(offsetof(WideSource13e4c10<0xff>, inlineText) == 0x20, "WideSource13e4c10::inlineText");

// Multibyte text with room for Room characters in place; longer text moves to a heap block.
// Parts names the copy helper that a text type calls.
// The merged narrow texts (InlineText1318560 and InlineText12fb060, NarrowText1384e20 and NarrowText12fd9f0) have the same
// layouts, but none of them can take over wide text.
template <std::size_t Room, class Parts>
class NarrowText13e4c10
{
public:
    void AssignWide(const wchar_t* a_text, std::size_t a_count);  // compared: 0x13e4c10, 0x146c680

    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heapEnd = heapBegin;
    }

    std::size_t HeapCapacity() const { return heapCapacityEnd - heapBegin; }
    char* Data()
    {
        const std::size_t used = HeapCapacity();
        return used > 0 ? heapBegin : inlineText;
    }

    // Sets the length and moves the text to the heap block when it no longer fits in place.
    void Resize(std::size_t a_length)
    {
        if (HeapCapacity() > 0) {
            InlineTextShared::Reserve1268070(this, a_length + 1, this);
        } else if (a_length > Room) {
            InlineTextShared::Reserve1268070(this, a_length + 1, this);
            const std::size_t oldSize = length + 1;
            Parts::Copier::Copy(heapBegin, HeapCapacity(), inlineText, oldSize);
        } else {
            const std::size_t oldLength = length;
            if (a_length > oldLength) {
                std::memset(inlineText + oldLength, 0, a_length - oldLength + 1);
            } else {
                inlineText[a_length] = 0;
            }
        }
        length = a_length;
    }

    char* heapBegin;            // 00
    char* heapEnd;              // 08
    char* heapCapacityEnd;      // 10
    std::size_t length;         // 18
    char inlineText[Room + 1];  // 20
};

// The copy helpers of the two text types, named after the address of the compared function.
struct Parts13e4c10
{
    using Copier = CheckedCopy13e53c0;
};

struct Parts146c680
{
    using Copier = CheckedCopy146e6c0;
};

// The text type of the function at 0x13e4c10.
using Text13e4c10 = NarrowText13e4c10<0xff, Parts13e4c10>;
static_assert(offsetof(Text13e4c10, heapCapacityEnd) == 0x10, "NarrowText13e4c10::heapCapacityEnd");
static_assert(offsetof(Text13e4c10, length) == 0x18, "NarrowText13e4c10::length");
static_assert(offsetof(Text13e4c10, inlineText) == 0x20, "NarrowText13e4c10::inlineText");
