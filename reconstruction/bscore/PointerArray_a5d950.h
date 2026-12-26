// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PointerArray_a5d950::Erase, MoveItems, IndexOf, RemoveAt, size, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// PointerArray_a5d950, ArrayBase_a5d950, ArrayIterator_a5d950, item, data, capacity, scrapStorage, unknown14, base, a_items, a_to, a_from, a_count, a_itemSize, a_item, a_other, a_index, a_position: GUESS(low); an array of pointers
#pragma once

#include <cstdint>

// Partial view of the part of an array that does not depend on the element type: the count.
struct ArrayBase_a5d950 {
    void MoveItems(void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t size;  // 00
};

// A place in the array.
struct ArrayIterator_a5d950 {
    // Points at an element.
    ArrayIterator_a5d950(void** a_item) : item(a_item) {}
    // Points at the same element as another.
    ArrayIterator_a5d950(const ArrayIterator_a5d950& a_other) : item(a_other.item) {}
    // Leaves the element alone.
    ~ArrayIterator_a5d950() {}

    void** item;  // 00
};

// An array of pointers in scrap storage.
struct PointerArray_a5d950 {
    ArrayIterator_a5d950 Erase(ArrayIterator_a5d950 a_position);  // compared: 0xa5d950

    // Returns the index of a place.
    std::uint32_t IndexOf(ArrayIterator_a5d950 a_position) const { return static_cast<std::uint32_t>(a_position.item - data); }

    // Takes out the element at an index and closes the gap.
    void RemoveAt(std::uint32_t a_index)
    {
        if (base.size == 1) {
            if (data) {
                base.size = 0;
            }
        } else {
            base.MoveItems(data, a_index, a_index + 1, base.size - a_index - 1, sizeof(void*));
            --base.size;
        }
    }

    void* scrapStorage;        // 00
    void** data;               // 08
    std::uint32_t capacity;    // 10
    std::uint32_t unknown14;   // 14
    ArrayBase_a5d950 base;     // 18
};
