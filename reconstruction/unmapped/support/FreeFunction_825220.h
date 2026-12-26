// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Node_825220, Arr_825220, Owner_825220, Function825220, unk00, children20, flags38, data00, unk08, count10, arrE0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_825220;

struct Arr_825220
{
    const Node_825220* const* data00;
    std::uint8_t              unk08[0x8];
    std::uint32_t             count10;

    // Returns the element pointer at index a_index.
    const Node_825220* const& operator[](std::uint32_t a_index) const
    {
        return data00[a_index];
    }
};
static_assert(offsetof(Arr_825220, count10) == 0x10, "Arr_825220::count10");

struct Node_825220
{
    std::uint8_t  unk00[0x20];
    Arr_825220    children20;
    std::uint8_t  flags38;
};
static_assert(offsetof(Node_825220, children20) == 0x20, "Node_825220::children20");
static_assert(offsetof(Node_825220, flags38) == 0x38, "Node_825220::flags38");

struct Owner_825220
{
    std::uint8_t      unk00[0xE0];
    const Arr_825220* arrE0;
};
static_assert(offsetof(Owner_825220, arrE0) == 0xE0, "Owner_825220::arrE0");

bool Function825220(const Owner_825220* a_self, const Node_825220* a_node);  // compared: 0x825220
