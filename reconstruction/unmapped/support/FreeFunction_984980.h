// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function984980, Element_984980, Array_984980, Comparator_984980, SwapItems_984980: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Element_984980 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    float score18;
    bool flag1C;
};
static_assert(offsetof(Element_984980, score18) == 0x18, "Element_984980 score18 offset");
static_assert(offsetof(Element_984980, flag1C) == 0x1C, "Element_984980 flag1C offset");
static_assert(sizeof(Element_984980) == 0x20, "Element_984980 size");

struct Array_984980 {
    Element_984980& operator[](std::uint32_t index) { return data[index]; }

    Element_984980* data;
};

struct Comparator_984980 {
    int operator()(const Element_984980& a, const Element_984980& b) const
    {
        if (a.flag1C && !b.flag1C) {
            return -1;
        }
        if (!a.flag1C && b.flag1C) {
            return 1;
        }
        if (a.score18 >= b.score18) {
            if (a.score18 > b.score18) {
                return 1;
            }
            return 0;
        }
        return -1;
    }
};

void SwapItems_984980(void* left, void* right, void* temp, std::uint32_t size);

std::uint32_t Function984980(Array_984980& array, const Comparator_984980& cmp, std::uint32_t low, std::uint32_t high);  // compared: 0x984980
