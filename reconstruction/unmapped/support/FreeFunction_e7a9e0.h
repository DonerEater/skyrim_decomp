// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Array_e7a9e0, Array_e7a9e0::Resize, Array_e7a9e0::ConstructItems, Reserve_e7aa50, items, count, a_items, a_count, a_owner: GUESS(low) STANDIN
// Obje03a20: GUESS(low); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obje03a20.h"

class Array_e7a9e0
{
public:
    // Changes the number of items; new ones are default constructed.
    void Resize(std::size_t a_count);  // compared: 0xe7a9e0

    // Constructs a_count items in raw storage.
    static void ConstructItems(Obje03a20* a_items, std::size_t a_count);

    Obje03a20*  items;  // 00
    std::size_t count;  // 08
};
static_assert(offsetof(Array_e7a9e0, count) == 0x8, "Array_e7a9e0::count offset");
static_assert(sizeof(Obje03a20) == 0x20, "Obje03a20 size");

void Reserve_e7aa50(Array_e7a9e0* a_array, void* a_owner, std::size_t a_count);  // callee at 0xe7aa50
