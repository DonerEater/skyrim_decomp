// Source exposure: mixed (this project's unit for 0x1f3330; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString34c4c0, NameText34c4c0: GUESS(low) STANDIN
// a_text, a_other, data, GetEmptyString34c4c0, empty, text: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString34c4c0
{
public:
    BSFixedString34c4c0(const char* a_text);  // callee at 0xeb0f90
    ~BSFixedString34c4c0();                   // callee at 0xeb1100

    BSFixedString34c4c0& operator=(const BSFixedString34c4c0& a_other);  // callee at 0xeb11e0

    const char* data;  // 00
};

// guess: the empty string that all share.
inline const BSFixedString34c4c0& GetEmptyString34c4c0()
{
    // literal: OBSERVED; empty string
    static BSFixedString34c4c0 empty("");
    return empty;
}

// guess: a name that is never without a text.
class NameText34c4c0
{
public:
    explicit NameText34c4c0(const char* a_text);

    BSFixedString34c4c0 text;  // 00
};
