// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ElementList_bebd60, Elementbebd60, ElementRefbebd60, GetElement, element, elements, index, unk members: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// guess: only the size of an element is known.
struct Elementbebd60
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(Elementbebd60) == 0xC, "Elementbebd60 size");

// Refers to one element, or to none.
struct ElementRefbebd60
{
    explicit ElementRefbebd60(Elementbebd60* a_element) : element(a_element) {}

    Elementbebd60* element;  // 00
};

class ElementList_bebd60
{
public:
    ElementRefbebd60 GetElement() const;  // compared: 0xbebd60

    std::uint64_t unk00;     // 00
    Elementbebd60* elements;  // 08
    std::uint64_t unk10;     // 10
    std::uint32_t index;     // 18
};
static_assert(offsetof(ElementList_bebd60, index) == 0x18, "ElementList_bebd60::index offset");
