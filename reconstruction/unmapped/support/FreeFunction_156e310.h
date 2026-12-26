// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged unit unmapped/support/FreeFunction_156e390.cpp, checked against the pinned image listing; the first parameter and the string stand-in differ.
// Function156e310, a_left, a_right: GUESS(low)
// String156e310, data, ~String156e310, a_source: GUESS(low) STANDIN; a handle to shared text, presumably the NiString of the neighbouring functions
// Callee156ca50: GUESS(low); named as in the merged unit unmapped/support/Owner156e2c0_156e2c0.h, declared here with this unit's string
// Function156e4f0, Header156e4f0, length: from unmapped/support/FreeFunction_156e4f0.h, labelled there
#pragma once

#include "FreeFunction_156e4f0.h"

#include <cstddef>
#include <cstring>

// A handle to text whose length sits in a header in front of the text; only what the code uses is declared.
struct String156e310
{
    // Makes a new copy of a_source and records its length in the header. The stand-in in FreeFunction_156e390.h finds the
    // header before it measures the text; here the text is measured first, so that class is not reused.
    explicit String156e310(const char* a_source) :
        data(Function156e4f0(a_source))
    {
        if (data) {
            reinterpret_cast<Header156e4f0*>(data)[-1].length = std::strlen(data);
        }
    }

    // Destructor: declared only, because the function must release the string when the append helper throws.
    ~String156e310();

    char* data;  // 00
};
static_assert(offsetof(String156e310, data) == 0x00, "String156e310::data offset");
static_assert(sizeof(String156e310) == 0x08, "String156e310 size");

// Helper at 0x156ca50: presumably appends the text to the string; declared only.
void Callee156ca50(String156e310*, const char*);

String156e310 Function156e310(const char* a_left, const String156e310& a_right);  // compared: 0x156e310
