// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: written from the pinned image listing; Add and SwitchToHeap follow unmapped/buffers/InlineVector1456a60.h of open pull request 4546 (commit ec0ebcb349, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Add and SwitchToHeap, from InlineVector1456a60 of open pull request 4546 (commit ec0ebcb349, same contributor, CC0-1.0)
// InlineVector139c0d0, SwitchToHeap, Add, newCount, i, a_item, a_size, T, Capacity: GUESS(low) STANDIN; the container class is not identified; the merged InlineVector127af60 copies an element that stays in place, which this one moves
// List139c0d0, Element139c0d0, unk00, unk02, unk08, unk38, a_other: GUESS(low) STANDIN; the element type is not identified; the merged Item68 of HookedVector_139b090.h, Record139caa0 and Obj138d9f0 are views of the same layout without a move constructor
// InlineVector127af60, heap, count, items, text1acf9f0, text1acf9a0: GUESS(low) STANDIN; declared and labelled in the included InlineVector127af60.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "InlineVector127af60.h"

// The merged vector with an Add that moves the element in every case.
template <class T, std::size_t Capacity>
class InlineVector139c0d0 : public InlineVector127af60<T, Capacity>
{
public:
    using InlineVector127af60<T, Capacity>::heap;
    using InlineVector127af60<T, Capacity>::count;
    using InlineVector127af60<T, Capacity>::items;

    // Moves the elements held in place to a heap block for a_size elements and ends their lives.
    void SwitchToHeap(std::size_t a_size)
    {
        WRITE_WARNING_LOG(text1acf9f0, text1acf9a0);
        heap.reserve(a_size);
        for (std::size_t i = 0; i < count; ++i) {
            heap.emplace_back(std::move(items[i]));
        }
        for (std::size_t i = 0; i < count; ++i) {
            items[i].~T();
        }
    }

    // Appends one element and takes over what a_item holds.
    void Add(T&& a_item)
    {
        if (!heap.empty()) {
            heap.push_back(std::move(a_item));
            count = heap.size();
            return;
        }
        const std::size_t newCount = count + 1;
        if (newCount > Capacity) {
            SwitchToHeap(newCount);
            heap.push_back(std::move(a_item));
            count = heap.size();
        } else {
            ::new (static_cast<void*>(&items[newCount - 1])) T(std::move(a_item));
            ++count;
        }
    }
};

// A list with room for eight 16-bit numbers in place.
struct List139c0d0 : InlineVector127af60<std::uint16_t, 8>
{
    // Takes the numbers of a_other and leaves it empty.
    // noexcept: the exception data of 0x1390360 marks it as a function that cannot throw.
    List139c0d0(List139c0d0&& a_other) noexcept;  // callee at 0x1390360, declared only
    // Drops the numbers and gives the heap block back.
    ~List139c0d0();  // callee at 0x1390cc0, declared only
};
static_assert(sizeof(List139c0d0) == 0x30, "List139c0d0 size");

// The element of the vector in the function at 0x139c0d0: two 16-bit numbers and two lists.
struct Element139c0d0
{
    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    List139c0d0   unk08;  // 08
    List139c0d0   unk38;  // 38
};
static_assert(offsetof(Element139c0d0, unk08) == 0x08, "Element139c0d0::unk08 offset");
static_assert(offsetof(Element139c0d0, unk38) == 0x38, "Element139c0d0::unk38 offset");
static_assert(sizeof(Element139c0d0) == 0x68, "Element139c0d0 size");
