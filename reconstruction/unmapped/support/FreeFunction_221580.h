// Source exposure: mixed (the sibling decompilation; the pinned image listing).
// Code origin: the helpers SetSize and SetAt and the compared grow-and-store function are adapted from the
// sibling array template listed below; stand-in types and other names are ours. Stamped as a twin of exemplar 0x1c9540 (unmapped/support/FreeFunction_1c9540).
// Labels: v2
// Function221580, Array221580, Functioneac790, Functioneaca30, base, maxSize, size, elemCount, growBy: GUESS(low)
// a_memory: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

void  Functioneaca30(void* a_memory);

struct Array221580
{
    // Frees the slot array.
    virtual ~Array221580() { Functioneaca30(base); }  // 00

    void**        base;      // 08
    std::uint16_t maxSize;   // 10
    std::uint16_t size;      // 12
    std::uint16_t elemCount; // 14
    std::uint16_t growBy;    // 16
};

void* Functioneac790(std::size_t a_size);

std::uint32_t Function221580(Array221580* a_this, std::uint32_t a_index, void* const& a_element);
