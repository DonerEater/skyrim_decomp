// Source exposure: mixed (this project's unit for 0x984de0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ArrayPlace_1272b20, ErasableArray_1272b20, TextElement_127a9f0: GUESS(low) STANDIN
// a_item, item, a_other, Place, Erase, a_where, IndexOf, data, Clear, elements, oldSize, size, i, Remove, a_index, a_count, removed, capacity, unk0C, Head, unk00, unk08, unk10, unk18, unk20, unk28, head, text, index: GUESS(low)
// Part10d6a0, RemoveElements_ce0980: from the included headers, labelled there
#pragma once

#include "bscore/Array984d10.h"

#include <cstdint>

// The position of an element in an array.
template <class T>
class ArrayPlace_1272b20
{
public:
    explicit ArrayPlace_1272b20(T* a_item) : item(a_item) {}
    // The copy constructor and the destructor follow the iterator of ErasableArray190370.h.
    ArrayPlace_1272b20(const ArrayPlace_1272b20& a_other) : item(a_other.item) {}
    ~ArrayPlace_1272b20() {}

    T* item;  // 00
};

// An array that can lose an element; the form of ErasableArray984de0.h for any element.
template <class T>
class ErasableArray_1272b20
{
public:
    using Place = ArrayPlace_1272b20<T>;

    // Removes one element and gives the place of the one that followed it, or no place when the array became empty.
    Place Erase(const Place& a_where);

    // The index of the element at a place.
    std::uint32_t IndexOf(Place a_where) const { return static_cast<std::uint32_t>(a_where.item - data); }

    // Destroys all elements and keeps the block.
    void Clear()
    {
        T* const elements = data;
        if (elements) {
            const std::uint32_t oldSize = size;
            for (std::uint32_t i = 0; i < oldSize; ++i) {
                elements[i].~T();
            }
            size = 0;
        }
    }

    // Destroys a_count elements from a_index and closes the gap; a count equal to the size empties the array.
    void Remove(std::uint32_t a_index, std::uint32_t a_count)
    {
        if (a_count == size) {
            Clear();
        } else {
            T* const removed = &data[a_index];
            for (std::uint32_t i = 0; i < a_count; ++i) {
                removed[i].~T();
            }
            RemoveElements_ce0980(&size, data, a_index, a_index + a_count, size - a_index - a_count, sizeof(T));
            size -= a_count;
        }
    }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

// An element with a text at its end.
struct TextElement_127a9f0
{
    // guess: what comes before the text; only its destructor is known.
    struct Head
    {
        ~Head();  // callee at 0x125ad10

        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
        std::uint64_t unk10;  // 10
        std::uint64_t unk18;  // 18
        std::uint64_t unk20;  // 20
        std::uint64_t unk28;  // 28
    };

    Head       head;  // 00
    Part10d6a0 text;  // 30
};
