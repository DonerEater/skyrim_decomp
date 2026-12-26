// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included header; names and shape from solved units).
// Code origin: drafted from the pinned image listing, except that RemoveCurrent and RemoveAt follow the solved unit GFxEditTextCharacter_d98e30; the span names follow GFxEditTextCharacter_d99230
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: SpanArray::RemoveAt, from RunArray::RemoveAt in GFxEditTextCharacter_d98e30.h
// Owner, guessed: the function uses only a cursor over a growable array, so the file's class name is not evidence of the owner.
// GFxEditTextCharacter, SpanCursor, SpanCursor::RemoveCurrent, SpanArray, SpanArray::RemoveAt, SpanArray::Resize, Span, first, second, extra, items, count, capacity, array, index, at, wanted: GUESS(low)
#pragma once

#include <cstring>

#include "GFxEditTextCharacter_d90620.h"

// One entry: two pointers and one more word, as in GFxEditTextCharacter_d99230.
struct GFxEditTextCharacter::Span
{
    void*         first;   // 00
    void*         second;  // 08
    std::uint64_t extra;   // 10
};
static_assert(sizeof(GFxEditTextCharacter::Span) == 0x18, "Span size");

// A growable array of spans.
struct GFxEditTextCharacter::SpanArray
{
    void Resize(std::size_t wanted);  // callee at 0xd99230

    // Drops one entry; when it is the only one, the array is resized to nothing.
    void RemoveAt(std::size_t at)
    {
        if (count == 1) {
            Resize(0);
        } else {
            std::memmove(items + at, items + at + 1, (count - at - 1) * sizeof(Span));
            --count;
        }
    }

    Span*       items;     // 00
    std::size_t count;     // 08
    std::size_t capacity;  // 10
};

// A position in a span array; a negative index points at nothing.
struct GFxEditTextCharacter::SpanCursor
{
    void RemoveCurrent();

    SpanArray*     array;  // 00
    std::ptrdiff_t index;  // 08
};
