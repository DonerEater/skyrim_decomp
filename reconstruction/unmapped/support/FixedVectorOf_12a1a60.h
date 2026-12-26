// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedVectorOf: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); bnet::_impl::FixedVector there
// HeapElements, HeapElements::first, HeapElements::last, HeapElements::limit, HeapElements::clear, DestroyElement, DestroyElements, FixedVectorOf::heap, FixedVectorOf::count, FixedVectorOf::local, FixedVectorOf::clear: GUESS(low)
// FixedVectorOf::push_back, FixedVectorOf::Append, Iterator, a_element, a_first, a_last: GUESS(low)
// Element126ef60, HeapBlock126ef60, MaybeValue: GUESS(low) STANDIN; so are their members. The element type is unknown, its fields are those its destructor at 0x126ef60 uses
// std::size_t, std::uint32_t, std::uint64_t, std::uint8_t: the standard library's own names
#pragma once

#include <cstddef>
#include <cstdint>

// Destroys one element in place, if there is one.
template <class T>
inline void DestroyElement(T* a_element)
{
    if (a_element) {
        a_element->~T();
    }
}

// Destroys the elements from a_first up to a_last.
template <class T>
inline void DestroyElements(T* a_first, T* a_last)
{
    for (; a_first != a_last; ++a_first) {
        DestroyElement(a_first);
    }
}

// The part of a container that lives on the heap: a growing array.
template <class T>
class HeapElements
{
public:
    // Starts without memory.
    HeapElements() :
        first(nullptr),
        last(nullptr),
        limit(nullptr)
    {
    }

    ~HeapElements();  // declared only; destroys the elements and gives the memory back

    bool empty() const { return first == last; }

    // Destroys all elements and keeps the memory.
    void clear()
    {
        DestroyElements(first, last);
        last = first;
    }

    T* first;  // 00
    T* last;   // 08
    T* limit;  // 10
};

// Keeps up to N elements in place and moves them to the heap when more are added.
template <class T, std::size_t N>
class FixedVectorOf
{
public:
    // Starts empty.
    FixedVectorOf() :
        count(0)
    {
    }

    ~FixedVectorOf() { clear(); }

    // Not reconstructed here; guess: adds a copy of a_element at the end.
    void push_back(const T& a_element);  // callee: 0x1420c00 (T HeaderView1420330, N 7)

    // Adds an element for every item from a_first up to a_last, made from that item.
    template <class Iterator>
    void Append(Iterator a_first, Iterator a_last)
    {
        for (; a_first != a_last; ++a_first) {
            push_back(T(*a_first));
        }
    }

    void clear()
    {
        if (heap.empty()) {
            for (std::size_t i = 0; i < count; ++i) {
                local[i].~T();
            }
        } else {
            heap.clear();
        }
        count = 0;
    }

    HeapElements<T> heap;  // 00
    std::size_t count;     // 18

    // Only the first `count` elements exist, and none while the heap part is in use.
    union
    {
        T local[N];  // 20
    };
};

// A block of heap memory with its used and total length.
struct HeapBlock126ef60
{
    void* first;  // 00
    void* last;   // 08
    void* limit;  // 10
};

// A value and whether it is there.
template <class T>
struct MaybeValue
{
    T    value;
    bool present;
};

// An element with three heap blocks and three values that may be absent.
struct Element126ef60
{
    ~Element126ef60();  // callee at 0x126ef60, declared only

    std::uint8_t     unk000[0x28];  // 000
    HeapBlock126ef60 block028;      // 028
    std::uint8_t     unk040[0xE0];  // 040
    HeapBlock126ef60 block120;      // 120
    std::uint8_t     unk138[0x10];  // 138
    MaybeValue<std::uint64_t> maybe148;  // 148
    MaybeValue<std::uint32_t> maybe158;  // 158
    std::uint64_t    unk160[0x1B];  // 160
    bool             has160;        // 238
    HeapBlock126ef60 block240;      // 240
    std::uint8_t     unk258[0x128];  // 258
};
static_assert(offsetof(Element126ef60, block120) == 0x120, "Element126ef60::block120 offset");
static_assert(offsetof(Element126ef60, maybe148) == 0x148, "Element126ef60::maybe148 offset");
static_assert(offsetof(Element126ef60, maybe158) == 0x158, "Element126ef60::maybe158 offset");
static_assert(offsetof(Element126ef60, has160) == 0x238, "Element126ef60::has160 offset");
static_assert(offsetof(Element126ef60, block240) == 0x240, "Element126ef60::block240 offset");
static_assert(sizeof(Element126ef60) == 0x380, "Element126ef60 size");

// The owning object's next field starts right after two elements.
using Elements12a1a60 = FixedVectorOf<Element126ef60, 2>;
static_assert(sizeof(Elements12a1a60) == 0x720, "Elements12a1a60 size");
