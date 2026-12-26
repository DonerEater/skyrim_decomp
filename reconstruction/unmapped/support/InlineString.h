// Source exposure: mixed (the pinned image listing; the merged ServiceRequest.h, whose InlineText has the same layout).
// Code origin: original reconstruction from the pinned image listing; the destructor comes with the merged HeapBlock
// SPDX-License-Identifier: CC0-1.0
// InlineString, Set, heap, length, text: GUESS(low) STANDIN; the merged InlineText of ServiceRequest.h has neither a constructor for an empty text nor one that forwards the text as this one does
// HeapBlock, NullCheckedLogForwarders: declared and labelled in the included header
#pragma once

#include <cstddef>

#include "ServiceRequest.h"

// Text with room for Room characters in place.
template <std::size_t Room>
class InlineString
{
public:
    InlineString() : length(0)
    {
        text[0] = 0;
        heap.Clear();
    }

    explicit InlineString(const char* a_text) : length(0)
    {
        text[0] = 0;
        heap.Clear();
        Append(a_text);
    }

    // Empties the text, then passes a_text on.
    void Set(const char* a_text)
    {
        length = 0;
        text[0] = 0;
        heap.Clear();
        Append(a_text);
    }

    HeapBlock<char> heap;        // 00
    std::size_t     length;      // 18
    char            text[Room];  // 20

private:
    // guess: the called function adds a copy of the text.
    void Append(const char* a_text) { NullCheckedLogForwarders::Wrap12f5c70(this, a_text); }
};
