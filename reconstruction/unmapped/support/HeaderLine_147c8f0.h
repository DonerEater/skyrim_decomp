// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function147c8f0, HeaderText147c8f0, HeaderLine_147c8f0, Find, RemovePrefix, data, size, name, value, a_name, a_value, a_data, a_size, a_text, a_character, a_count, g_parseFailure1b1f7c0: GUESS(low) STANDIN
// RecordUpdates, CountCharacters_128eb90: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>

#include "../../leaves/RecordUpdates.h"

extern const char g_parseFailure1b1f7c0[];  // data at 0x1b1f7c0; says that the header could not be read

// A part of a longer text.
struct HeaderText147c8f0
{
    HeaderText147c8f0() :
        data(nullptr),
        size(0)
    {}
    HeaderText147c8f0(const char* a_text) :
        data(a_text),
        size(RecordUpdates::CountCharacters_128eb90(a_text))
    {}
    HeaderText147c8f0(const char* a_data, std::size_t a_size) :
        data(a_data),
        size(a_size)
    {}

    // guess: the original type has its own copy members, which copy the pointer and the size one after the other.
    HeaderText147c8f0(const HeaderText147c8f0& a_text) :
        data(a_text.data),
        size(a_text.size)
    {}
    HeaderText147c8f0& operator=(const HeaderText147c8f0& a_text)
    {
        data = a_text.data;
        size = a_text.size;
        return *this;
    }

    // Returns the first a_character in a_text, or null if there is none.
    static const char* Find(HeaderText147c8f0 a_text, char a_character)
    {
        for (const char* at = a_text.data; at < a_text.data + a_text.size; ++at)
        {
            if (*at == a_character)
            {
                return at;
            }
        }
        return nullptr;
    }

    void RemovePrefix(std::size_t a_count)
    {
        data += a_count;
        size -= a_count;
    }

    const char* data;  // 00
    std::size_t size;  // 08
};

// One header of a web answer.
struct HeaderLine_147c8f0
{
    HeaderLine_147c8f0(const HeaderText147c8f0& a_name, const HeaderText147c8f0& a_value) :
        name(a_name),
        value(a_value)
    {}

    HeaderText147c8f0 name;   // 00
    HeaderText147c8f0 value;  // 10
};

HeaderLine_147c8f0 Function147c8f0(HeaderText147c8f0& a_text);  // compared: 0x147c8f0
