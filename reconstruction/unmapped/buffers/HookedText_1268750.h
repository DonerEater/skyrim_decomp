// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; g_allocator3356368 comes from reconstruction/unmapped/support/Allocator3356368.h.
// SPDX-License-Identifier: CC0-1.0
// HookAllocator1268750, HookedText, HookedTextVector, Clear, Append, Get, Length, heap, length, inlineText, destroy, deallocate: GUESS(low) STANDIN; destroy and deallocate are the names std::vector asks for
// T, U, Room, a_object, a_block, a_other, a_text, a_count: GUESS(low)
#pragma once

#include <cstddef>
#include <vector>

#include "../support/Allocator3356368.h"

// Frees memory through the program's two memory hooks. Getting memory is left out: no function here does it.
template <class T>
class HookAllocator1268750
{
public:
    using value_type = T;

    HookAllocator1268750() {}

    template <class U>
    HookAllocator1268750(const HookAllocator1268750<U>&)
    {
    }

    template <class U>
    void destroy(U* a_object)
    {
        if (a_object) {
            a_object->~U();
        }
    }

    void deallocate(T* a_block, std::size_t)
    {
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_block);
        }
    }
};

// Text with room for Room characters in place; longer text moves to the heap block.
// The merged InlineText1270740, InlineText1270a00 and InlineText1271510 are the same texts without a constructor or destructor.
template <std::size_t Room>
class HookedText
{
public:
    HookedText() { Clear(); }

    HookedText(const HookedText& a_other)
    {
        Clear();
        Append(a_other);
    }

    // Makes the text empty, the one in place and the one on the heap.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    void Append(const HookedText& a_other) { Append(a_other.Get(), a_other.Length()); }
    void Append(const char* a_text, std::size_t a_count);  // callees at 0x1270740, 0x1270a00 and 0x1271510

    const char* Get() const { return heap.capacity() == 0 ? inlineText : heap.data(); }
    std::size_t Length() const { return length; }

    std::vector<char, HookAllocator1268750<char>> heap;              // 00
    std::size_t                                   length;            // 18
    char                                          inlineText[Room];  // 20
};
static_assert(sizeof(HookedText<0x28>) == 0x48, "size of the text for 39 characters");
static_assert(sizeof(HookedText<0x40>) == 0x60, "size of the text for 63 characters");
static_assert(sizeof(HookedText<0x80>) == 0xA0, "size of the text for 127 characters");

template <std::size_t Room>
using HookedTextVector = std::vector<HookedText<Room>, HookAllocator1268750<HookedText<Room>>>;
