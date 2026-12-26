// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1106a00.
// Layout of Owner_1106a00: OBSERVED; numbers and placement as the pinned image has them
// Function1106a00: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// Owner_1106a00, Source_1106a00, Listener_1106a00, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, listeners, count, flag, value10, unk00, unk3C, unk40, a_first, a_second, i, owner, value: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

struct Owner_1106a00;

// What the code uses of a listener: its table up to the slot that is called.
class Listener_1106a00
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08(Owner_1106a00* owner, std::uint8_t value);  // 08
};

// What the code uses of the owner: listeners, count and flag; the other members only keep the places.
struct Owner_1106a00
{
    std::uint8_t       unk00[0x30];  // 00
    Listener_1106a00** listeners;    // 30
    std::int32_t       count;        // 38
    std::uint32_t      unk3C;        // 3C
    std::uint8_t       unk40[0x38];  // 40
    std::uint8_t       flag;         // 78
};

// What the code uses of the source: value10; the other members only keep its place.
struct Source_1106a00
{
    std::uint8_t unk00[0x10];  // 00
    std::uint8_t value10;      // 10
};

// Copies value10 of the source into the owner's flag, then calls Unk_08 of each listener below the count with the owner and value10.
void Function1106a00(Owner_1106a00* a_first, const Source_1106a00* a_second);
