// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: adapted from unmapped/buffers/FixedText1259ff0.h and from NarrowText13e4c10 in this directory, which does the same for a text that can grow.
// SPDX-License-Identifier: CC0-1.0
// FixedNarrowText146c150, FixedWideSource146c150, AssignWide, Append, AppendText, Resize, unk00, length, text, Capacity, room, newLength, oldLength, a_text, a_count, a_length: GUESS(low) STANDIN; the original owners are unknown
// NoParts: GUESS(low) STANDIN; the merged text takes a type here that names helpers, and the functions used here need none
// FixedText1259ff0, CheckedCopy146e6c0, the log macros and ConvertToNarrow: declared and labelled in the included headers
// Adapted bodies: unmapped/buffers/FixedText1259ff0.h (this project, CC0-1.0): the constructor and Append; NarrowText13e4c10: Resize.
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstring>

#include "../buffers/CheckedCopy146e6c0.h"
#include "../buffers/FixedText1259ff0.h"
#include "NarrowText13e4c10.h"

// Wide text with room for Capacity characters; what does not fit is cut off.
template <std::size_t Capacity>
class FixedWideSource146c150
{
public:
    // Starts with the characters of a_text that fit.
    // NOTE: like one constructor of FixedText1259ff0, this one leaves unk00 unset.
    FixedWideSource146c150(const wchar_t* a_text, std::size_t a_count) :
        length(0)
    {
        text[0] = 0;
        Append(a_text, a_count);
    }

    // Appends the characters that still fit and warns when there is a count without a text.
    void Append(const wchar_t* a_text, std::size_t a_count)
    {
        if (a_text) {
            AppendText(a_text, a_count);
            return;
        }
        if (a_count > 0) {
            WRITE_WARNING_LOG(Text_1acd380, Text_1acd328);
        }
    }

    // Appends the characters of a_text that still fit.
    void AppendText(const wchar_t* a_text, std::size_t a_count)
    {
        if (a_count == 0) {
            return;
        }
        const std::size_t room = std::min(Capacity - length, a_count);
        CheckedCopy146e6c0::Copy(text + length, room * sizeof(wchar_t), a_text, room * sizeof(wchar_t));
        length += room;
        text[length] = 0;
    }

    std::size_t unk00;           // 00
    std::size_t length;          // 08
    wchar_t text[Capacity + 1];  // 10
};
static_assert(offsetof(FixedWideSource146c150<0x1f>, length) == 0x08, "FixedWideSource146c150::length");
static_assert(offsetof(FixedWideSource146c150<0x1f>, text) == 0x10, "FixedWideSource146c150::text");

struct NoParts;

// The merged FixedText1259ff0 lacks these functions.
template <std::size_t Capacity>
class FixedNarrowText146c150 : public FixedText1259ff0<Capacity, NoParts>
{
public:
    void AssignWide(const wchar_t* a_text, std::size_t a_count);  // compared: 0x146c150, 0x146c960

    // Sets the length, at most Capacity; added characters are zero.
    void Resize(std::size_t a_length)
    {
        const std::size_t newLength = std::min(a_length, Capacity);
        const std::size_t oldLength = this->length;
        if (newLength > oldLength) {
            std::memset(this->text + oldLength, 0, newLength - oldLength + 1);
        } else {
            this->text[newLength] = 0;
        }
        this->length = newLength;
    }
};
static_assert(sizeof(FixedNarrowText146c150<0x1f>) == 0x30, "FixedNarrowText146c150 size");
