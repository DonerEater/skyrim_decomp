// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1111060, Item1111060: STANDIN GUESS(low); the owner is not identified, nothing in the image refers to the function
// Obj1111060::Function1111060, Obj1111060::unk00, Obj1111060::unk08, Obj1111060::unk10, Item1111060::unk00, Item1111060::unk30, Item1111060::unk31, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One entry of the array: 56 bytes with a flag at 0x30.
struct Item1111060
{
    std::uint8_t unk00[0x30];  // 00
    bool         unk30;        // 30
    std::uint8_t unk31[0x7];   // 31
};
static_assert(offsetof(Item1111060, unk30) == 0x30, "Item1111060::unk30 offset");
static_assert(sizeof(Item1111060) == 0x38, "Item1111060 size");

// A partial view of the class that owns the function. The lookup at 0x1111020 reads an object of the same layout; its merged
// declaration (SlotEntries in leaves/ItemQueries.h) does not name the flag.
class Obj1111060
{
public:
    bool Function1111060() const;  // compared: 0x1111060

    std::uint8_t       unk00[0x8];  // 00
    const Item1111060* unk08;       // 08
    std::int32_t       unk10;       // 10
};
static_assert(offsetof(Obj1111060, unk08) == 0x08, "Obj1111060::unk08 offset");
static_assert(offsetof(Obj1111060, unk10) == 0x10, "Obj1111060::unk10 offset");
