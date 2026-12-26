// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj583540, Item583540: STANDIN GUESS(low); the owner is unknown, it keeps a vector of item pointers
// Function583540, unk00, unk18, item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

struct Item583540
{
    std::uint8_t unk00[0x18];  // 00
    bool unk18;                // 18
};
static_assert(offsetof(Item583540, unk18) == 0x18, "Item583540::unk18 offset");

class Obj583540
{
public:
    bool Function583540() const;  // compared: 0x583540

    std::uint8_t unk00[0x18];        // 00
    std::vector<Item583540*> unk18;  // 18
};
static_assert(offsetof(Obj583540, unk18) == 0x18, "Obj583540::unk18 offset");
static_assert(sizeof(Obj583540) == 0x30, "Obj583540 prefix size");
