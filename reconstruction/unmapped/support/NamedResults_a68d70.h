// Source exposure: mixed (this project's unit for 0xa68e60; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Name_a68d70, NamedResults_a68d70: GUESS(low) STANDIN
// a_other, unk00, unk08, unk10, unk18, unk20, FindEntry_a76d00, a_name, a_key, Find, first, second, result, entry, found: GUESS(low)
// Result_a68e60, Entry_a68e60, Key_a68e60, GetResult, id00, str08: from the included headers, labelled there
#pragma once

#include "FreeFunction_a68e60.h"

#include <cstdint>

// A name that is passed by value.
class Name_a68d70
{
public:
    Name_a68d70(const Name_a68d70& a_other);  // callee at 0x584b00
    ~Name_a68d70();                           // callee at 0x125ad10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

Entry_a68e60* FindEntry_a76d00(Name_a68d70 a_name, const Key_a68e60* a_key);  // callee at 0xa76d00

// The same tables as in the included header, searched by name.
struct NamedResults_a68d70
{
    Result_a68e60 Find(Name_a68d70 a_name) const;  // compared: 0xa68d70

    std::uint8_t unk00[0x10];  // 00
    Key_a68e60   first;        // 10
    Key_a68e60   second;       // 28
};
