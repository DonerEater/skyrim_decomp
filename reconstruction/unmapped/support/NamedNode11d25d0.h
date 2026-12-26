// Source exposure: mixed (this project's unit for 0x1f3330; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString11d25d0, NameText11d25d0, NamedNode11d25d0: GUESS(low) STANDIN
// a_text, a_other, data, GetEmptyString11d25d0, empty, text, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, name: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString11d25d0
{
public:
    BSFixedString11d25d0(const char* a_text);            // callee at 0xeb0f90
    BSFixedString11d25d0(const BSFixedString11d25d0& a_other);  // callee at 0xeb1040
    ~BSFixedString11d25d0();                             // callee at 0xeb1100

    const char* data;  // 00
};

// guess: the empty string that all share.
inline const BSFixedString11d25d0& GetEmptyString11d25d0()
{
    // literal: OBSERVED; empty string
    static BSFixedString11d25d0 empty("");
    return empty;
}

// guess: a name that starts empty.
class NameText11d25d0
{
public:
    NameText11d25d0() :
        text(GetEmptyString11d25d0())
    {
    }

    BSFixedString11d25d0 text;  // 00
};

class NamedNode11d25d0
{
public:
    NamedNode11d25d0();

    void*           unk00;  // 00
    void*           unk08;  // 08
    void*           unk10;  // 10
    void*           unk18;  // 18
    void*           unk20;  // 20
    void*           unk28;  // 28
    void*           unk30;  // 30
    void*           unk38;  // 38
    void*           unk40;  // 40
    std::uint64_t   unk48;  // 48
    std::uint64_t   unk50;  // 50
    NameText11d25d0 name;   // 58
};
