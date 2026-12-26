// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: adapted from NarrowText13e4c10 in unmapped/support/NarrowText13e4c10.h of pull request 4603 at b1d25081d4 (same contributor, CC0-1.0), which does the same for texts of two other lengths.
// SPDX-License-Identifier: CC0-1.0
// NarrowText146c3c0, WideSource146c3c0, WideBlock146c3c0: GUESS(low) STANDIN; the original owners are unknown
// AssignWide, Append, Clear, Capacity, HeapCapacity, Data, Resize, ConvertToNarrow146c3c0, WRITE_ERROR_LOG, kErrorLevel146c3c0, ConsoleLevel146c3c0, kRoom, g_format1b0d4b0, g_format1b0d4f8: GUESS(low)
// begin, end, capacityEnd, heap, heapBegin, heapEnd, heapCapacityEnd, length, inlineText: GUESS(low)
// a_text, a_count, a_length, a_destination, a_capacity, a_source, a_format, oldLength, oldSize, used: GUESS(low)
// HeapBlock_126e430, CheckedCopy146e6c0, InlineTextShared, Function128f120 and the log functions: declared and labelled in the included headers
// Adapted bodies: all inline bodies, from NarrowText13e4c10.h of pull request 4603 at b1d25081d4 (same contributor, CC0-1.0), which took Clear, Capacity, Data, Resize and the block's destructor from the merged unmapped/support/WideText12fd9f0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bssystem/Owner128c340.h"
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
// NullCheckedLogForwarders.h are taken as unable to throw, and the exception data here covers the logging calls.

// The level of the error lines.
constexpr std::int32_t kErrorLevel146c3c0 = 4;

// guess: the lowest level that the log channel lets through to the console, as a signed number like the levels.
inline std::int32_t ConsoleLevel146c3c0()
{
    return static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024));
}

// guess: a logging macro; the program repeats this sequence at each use instead of calling a function.
// Logs a text as one error line, unless the channel filters it out.
#define WRITE_ERROR_LOG(a_format, a_text)                                             \
    do {                                                                              \
        if (!Function128c360(gLogChannel_20d5024, kErrorLevel146c3c0)) {              \
            if (Function128c380() && ConsoleLevel146c3c0() <= kErrorLevel146c3c0) {   \
                Obj12586a0::Function12586a0(kErrorLevel146c3c0, a_format, a_text);    \
            }                                                                         \
            if (Function128c1a0(kErrorLevel146c3c0, gLogChannel_20d5024)) {           \
                Obj12586e0::Function12586e0(kErrorLevel146c3c0, a_format, a_text);    \
            }                                                                         \
        }                                                                             \
    } while (0)

// Converts wide text to multibyte text. Without a destination it only counts; -1 means failure.
// The merged declaration of the converter takes the source as bytes.
inline std::size_t ConvertToNarrow146c3c0(char* a_destination, std::size_t a_capacity, const wchar_t* a_source, std::size_t a_count)
{
    return Function128f120(a_destination, a_capacity, reinterpret_cast<const char*>(a_source), a_count);
}

// A heap block of wide characters; the same as HeapBlock_126e430 with another character type.
class WideBlock146c3c0
{
public:
    // Starts without a block; the owner sets the end.
    WideBlock146c3c0() : begin(nullptr), capacityEnd(nullptr) {}

    // Gives the block back, if there is one.
    ~WideBlock146c3c0()
    {
        if (begin) {
            HeapBlock_126e430::Release(begin);
        }
    }

    // Returns how many characters the block has room for.
    std::size_t Capacity() const { return capacityEnd - begin; }

    wchar_t* begin;        // 00
    wchar_t* end;          // 08
    wchar_t* capacityEnd;  // 10
};

// Wide text with room for 59 characters in place; longer text moves to the heap block.
// The merged InlineWideText12ddcc0 has the same layout and appends in the same way, but no constructor and no Clear.
class WideSource146c3c0
{
public:
    static constexpr std::size_t kRoom = 0x3b;

    // Starts with a copy of a_count characters.
    WideSource146c3c0(const wchar_t* a_text, std::size_t a_count)
    {
        Clear();
        Append(a_text, a_count);
    }

    // Empties the text and keeps the block.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.end = heap.begin;
    }

    // Appends a_count characters.
    void Append(const wchar_t* a_text, std::size_t a_count);  // callee at 0x14640a0

    // Returns the text: from the heap block when there is one, from inside the object otherwise.
    const wchar_t* Data() const { return heap.Capacity() > 0 ? heap.begin : inlineText; }

    WideBlock146c3c0 heap;          // 00
    std::size_t length;             // 18
    wchar_t inlineText[kRoom + 1];  // 20
};
static_assert(offsetof(WideSource146c3c0, length) == 0x18, "WideSource146c3c0::length");
static_assert(offsetof(WideSource146c3c0, inlineText) == 0x20, "WideSource146c3c0::inlineText");

// Multibyte text with room for 59 characters in place; longer text moves to a heap block.
// The merged narrow texts (InlineText1318560 and InlineText12fb060, NarrowText1384e20 and NarrowText12fd9f0) have the same
// layout with other lengths, but none of them can take over wide text.
class NarrowText146c3c0
{
public:
    static constexpr std::size_t kRoom = 0x3b;

    void AssignWide(const wchar_t* a_text, std::size_t a_count);  // compared: 0x146c3c0

    // Empties the text and keeps the block.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heapEnd = heapBegin;
    }

    // Returns how many characters the block has room for.
    std::size_t HeapCapacity() const { return heapCapacityEnd - heapBegin; }

    // Returns the text: from the heap block when there is one, from inside the object otherwise.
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
        } else if (a_length > kRoom) {
            InlineTextShared::Reserve1268070(this, a_length + 1, this);
            const std::size_t oldSize = length + 1;
            CheckedCopy146e6c0::Copy(heapBegin, HeapCapacity(), inlineText, oldSize);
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

    char* heapBegin;             // 00
    char* heapEnd;               // 08
    char* heapCapacityEnd;       // 10
    std::size_t length;          // 18
    char inlineText[kRoom + 1];  // 20
};
static_assert(offsetof(NarrowText146c3c0, heapCapacityEnd) == 0x10, "NarrowText146c3c0::heapCapacityEnd");
static_assert(offsetof(NarrowText146c3c0, length) == 0x18, "NarrowText146c3c0::length");
static_assert(offsetof(NarrowText146c3c0, inlineText) == 0x20, "NarrowText146c3c0::inlineText");
