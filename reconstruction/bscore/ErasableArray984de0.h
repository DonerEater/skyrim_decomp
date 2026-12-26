// Source exposure: mixed (the pinned image listing; the sibling-derived iterator and Erase of a merged unit).
// Code origin: original reconstruction from the pinned image listing; Remove has the steps of the matched 0x984d10 (reconstruction/bscore/Array984d10.cpp); the iterator, IndexOf and Erase have the shape of the merged ErasableArray190370.h.
// SPDX-License-Identifier: CC0-1.0
// ErasableArray984de0: GUESS(low) STANDIN; the engine's growable array
// ErasableArray984de0::Iterator, ErasableArray984de0::Iterator::Iterator, ErasableArray984de0::Iterator::~Iterator, ErasableArray984de0::Iterator::item: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; follows the iterator of ErasableArray190370.h, labelled there
// ErasableArray984de0::IndexOf, ErasableArray984de0::Erase: SIBLING(fo4-private@1b765c70, author-permission); through ErasableArray190370.h, labelled there
// ErasableArray984de0::Clear, ErasableArray984de0::Remove: GUESS(low)
// a_item, a_other, a_where, a_index, a_count, elements, oldSize, removed, index: GUESS(low)
#pragma once

#include "Array984d10.h"

// The array of Array984d10.h with the removal of a single element.
class ErasableArray984de0 : public Array984d10
{
public:
    class Iterator
    {
    public:
        explicit Iterator(Element984d10* a_item) :
            item(a_item)
        {
        }
        // The copy constructor and the destructor follow the iterator of the merged ErasableArray190370.h.
        Iterator(const Iterator& a_other) :
            item(a_other.item)
        {
        }
        ~Iterator() {}

        Element984d10* item;  // 00
    };

    // The index of the element at a position.
    std::uint32_t IndexOf(Iterator a_where) const { return static_cast<std::uint32_t>(a_where.item - data); }

    // Destroys all elements and keeps the block.
    void Clear()
    {
        Element984d10* const elements = data;
        if (elements) {
            const std::uint32_t oldSize = size;
            for (std::uint32_t i = 0; i < oldSize; ++i) {
                elements[i].~Element984d10();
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
            Element984d10* const removed = &data[a_index];
            for (std::uint32_t i = 0; i < a_count; ++i) {
                removed[i].~Element984d10();
            }
            RemoveElements_ce0980(&size, data, a_index, a_index + a_count, size - a_index - a_count, sizeof(Element984d10));
            size -= a_count;
        }
    }

    // Removes the element at a_where and closes the gap. Returns the position of the element that followed it (the end
    // position after the last element), or a null position when the array became empty.
    Iterator Erase(const Iterator& a_where);  // compared: 0x984de0
};
