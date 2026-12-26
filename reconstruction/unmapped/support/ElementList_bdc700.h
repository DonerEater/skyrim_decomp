// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ElementList_bdc700, Elementbdc700, ElementRefbdc700, GetElement, element, elements, index, unk members: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// guess: only the size of an element is known.
struct Elementbdc700
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Elementbdc700) == 0x10, "Elementbdc700 size");

// Refers to one element, or to none.
struct ElementRefbdc700
{
    explicit ElementRefbdc700(Elementbdc700* a_element) : element(a_element) {}

    Elementbdc700* element;  // 00
};

class ElementList_bdc700
{
public:
    ElementRefbdc700 GetElement() const;  // compared: 0xbdc700

    std::uint64_t unk00;     // 00
    Elementbdc700* elements;  // 08
    std::uint64_t unk10;     // 10
    std::uint32_t index;     // 18
};
static_assert(offsetof(ElementList_bdc700, index) == 0x18, "ElementList_bdc700::index offset");
