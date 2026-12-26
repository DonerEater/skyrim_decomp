// Source exposure: mixed (type names in the pinned image; the pinned image listing and its exception data).
// Code origin: written from the pinned image listing; HookAllocator_13f2d00 and FixedVector_13f2d00 follow FixedVector13fa000 in the merged unmapped/support/FixedVector13fa000.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// MovedText, bnet::impl::FixedString, bnet::impl::StdAllocator: from MovedText.h, labelled there
// Element126ef60: from FixedVectorOf_12a1a60.h, labelled there
// HooksAreSet_13f2d00, HookAllocator_13f2d00, FixedVector_13f2d00, Element13fb6b0_13f2d00, Element13f2d00_13f2d00, g_allocFn_13f2d00, g_freeFn_13f2d00, heap, count, storage, local, emplace, clear, list, fields, unk720, unk724, unk728, unk730, text738, unk798, text7A0, a_other, a_index, a_value, a_object, a_block: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <type_traits>
#include <utility>
#include <vector>

#include "FixedVectorOf_12a1a60.h"
#include "MovedText.h"

extern void* (*g_allocFn_13f2d00)(std::size_t);  // data at 0x3356368
extern void (*g_freeFn_13f2d00)(void*);          // data at 0x3356370

// Checks whether both global allocation hooks are installed.
inline bool HooksAreSet_13f2d00()
{
    return g_allocFn_13f2d00 && g_freeFn_13f2d00;
}

template <class T>
class HookAllocator_13f2d00 : public std::allocator<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HookAllocator_13f2d00<U>;
    };

    // Destroys an element in place unless the pointer is null.
    template <class U>
    void destroy(U* a_object)
    {
        if (a_object) {
            a_object->~U();
        }
    }

    // Returns a block through the global free hook when both hooks are set.
    void deallocate(T* a_block, std::size_t)
    {
        if (HooksAreSet_13f2d00()) {
            g_freeFn_13f2d00(a_block);
        }
    }
};

template <class T, std::size_t Room>
class FixedVector_13f2d00
{
public:
    // Starts empty, then moves from a_other.
    // noexcept: matches FixedVector13fa000's move constructor in the image.
    FixedVector_13f2d00(FixedVector_13f2d00&& a_other) noexcept :
        heap(),
        count(0)
    {
        *this = std::move(a_other);
    }

    // Destroys inline or heap elements on destruction.
    ~FixedVector_13f2d00()
    {
        clear();
    }

    // Moves the elements or heap buffer from a_other and leaves it empty.
    // noexcept: the exception data of 0x13fa000 has a terminate state over the calls made here.
    FixedVector_13f2d00& operator=(FixedVector_13f2d00&& a_other) noexcept
    {
        clear();
        if (a_other.heap.empty()) {
            for (std::size_t i = 0; i < a_other.count; ++i) {
                emplace(i, std::move(a_other.local()[i]));
            }
            count = a_other.count;
            a_other.clear();
        } else {
            heap = std::move(a_other.heap);
            count = a_other.count;
            a_other.count = 0;
        }
        return *this;
    }

    // Destroys all elements in place or on the heap.
    void clear()
    {
        if (heap.empty()) {
            for (std::size_t i = 0; i < count; ++i) {
                local()[i].~T();
            }
        } else {
            heap.clear();
        }
        count = 0;
    }

    // Constructs an element in place by moving a_value.
    void emplace(std::size_t a_index, T&& a_value)
    {
        ::new (static_cast<void*>(&local()[a_index])) T(std::move(a_value));
    }

    // Returns the inline storage array.
    T* local()
    {
        return reinterpret_cast<T*>(storage);
    }

    std::vector<T, HookAllocator_13f2d00<T>> heap;                  // 00
    std::size_t count;                                            // 18
    std::aligned_storage_t<sizeof(T), alignof(T)> storage[Room];  // 20
};

struct Element13fb6b0_13f2d00
{
    // noexcept: the exception data of 0x13fb6b0 marks it as noexcept.
    Element13fb6b0_13f2d00(Element13fb6b0_13f2d00&& a_other) noexcept;  // callee at 0x13fb6b0
    ~Element13fb6b0_13f2d00();

    Element126ef60 fields;  // 000
};
static_assert(sizeof(Element13fb6b0_13f2d00) == 0x380, "Element13fb6b0_13f2d00 size");

// noinline: 0x13f2d00 calls this clear specialization at 0x12747a0.
template <>
void FixedVector_13f2d00<Element13fb6b0_13f2d00, 2>::clear();

struct Element13f2d00_13f2d00
{
    Element13f2d00_13f2d00(Element13f2d00_13f2d00&& a_other);  // compared: 0x13f2d00

    FixedVector_13f2d00<Element13fb6b0_13f2d00, 2> list;    // 000
    std::uint8_t                                   unk720;  // 720
    std::uint32_t                                  unk724;  // 724
    std::uint32_t                                  unk728;  // 728
    std::uint64_t                                  unk730;  // 730
    MovedText<0x40>                                text738; // 738
    std::uint64_t                                  unk798;  // 798
    MovedText<0x40>                                text7A0; // 7A0
};
static_assert(offsetof(Element13f2d00_13f2d00, unk720) == 0x720, "Element13f2d00_13f2d00::unk720 offset");
static_assert(offsetof(Element13f2d00_13f2d00, unk724) == 0x724, "Element13f2d00_13f2d00::unk724 offset");
static_assert(offsetof(Element13f2d00_13f2d00, unk730) == 0x730, "Element13f2d00_13f2d00::unk730 offset");
static_assert(offsetof(Element13f2d00_13f2d00, text738) == 0x738, "Element13f2d00_13f2d00::text738 offset");
static_assert(offsetof(Element13f2d00_13f2d00, text7A0) == 0x7A0, "Element13f2d00_13f2d00::text7A0 offset");
static_assert(sizeof(Element13f2d00_13f2d00) == 0x800, "Element13f2d00_13f2d00 size");
