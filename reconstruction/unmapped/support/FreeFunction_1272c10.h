// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item_1272c10, Iterator_1272c10, Allocator_1272c10, Array_1272c10, MoveItems_ce0980: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Item_1272c10;

void MoveItems_ce0980(void* a_sizePtr, void* a_buffer, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

class Iterator_1272c10
{
public:
    using Element = std::shared_ptr<Item_1272c10>;

    // Constructs an iterator pointing to an array element.
    explicit Iterator_1272c10(Element* a_pointer) : pointer(a_pointer) {}

    // Copies an iterator position.
    Iterator_1272c10(const Iterator_1272c10& a_rhs) : pointer(a_rhs.pointer) {}

    Element* pointer;  // 00
};
static_assert(sizeof(Iterator_1272c10) == 0x08, "Iterator_1272c10 size");

struct Allocator_1272c10
{
    std::shared_ptr<Item_1272c10>* buffer00;    // 00
    std::uint32_t                  capacity08;  // 08
};
static_assert(sizeof(Allocator_1272c10) == 0x10, "Allocator_1272c10 size");

class Array_1272c10 : public Allocator_1272c10
{
public:
    using Element = std::shared_ptr<Item_1272c10>;
    using Iterator = Iterator_1272c10;

    // Removes the element at a_position, shifts following elements left, and returns the next position.
    Iterator RemoveAt(Iterator a_position);  // compared: 0x1272c10

    // Destroys all elements in the buffer and resets the element count to zero.
    void Clear()
    {
        if (Element* item = buffer00) {
            const std::uint32_t oldSize = size10;
            for (std::uint32_t i = 0; i < oldSize; ++i, ++item) {
                item->~Element();
            }
            size10 = 0;
        }
    }

    std::uint32_t size10;  // 10

private:
    // Computes the index of an iterator within the buffer.
    std::uint32_t IndexOf(Iterator a_position) const
    {
        return static_cast<std::uint32_t>(a_position.pointer - buffer00);
    }

    // Returns the iterator for a_index, or a null iterator when the array is empty.
    Iterator PositionOf(std::uint32_t a_index) const
    {
        if (size10 == 0) {
            return Iterator(nullptr);
        }
        return Iterator(buffer00 + a_index);
    }

    // Destroys the element at a_index and compacts the remaining entries.
    void RemoveIndex(std::uint32_t a_index)
    {
        if (size10 == 1) {
            Clear();
        } else {
            buffer00[a_index].~Element();
            MoveItems_ce0980(&size10, buffer00, a_index, a_index + 1, size10 - a_index - 1, sizeof(Element));
            --size10;
        }
    }
};
static_assert(offsetof(Array_1272c10, buffer00) == 0x00, "Array_1272c10 buffer00 offset");
static_assert(offsetof(Array_1272c10, size10) == 0x10, "Array_1272c10 size10 offset");
