// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the inline text layout follows reconstruction/unmapped/buffers/HookedText_1268750.h.
// SPDX-License-Identifier: CC0-1.0
// HookAllocator_1264d00, HookedText_1264d00, Entry_1264d00, CopyEntries_1264d00, Append, Get, Length, heap, length, inlineText, text00, unk48, text50, unkB0, unkB8, a_first, a_last, a_dest, a_other, a_text, a_count: GUESS(low) STANDIN
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <vector>

template <class T>
struct HookAllocator_1264d00
{
    using value_type = T;
    HookAllocator_1264d00() {}
    template <class U>
    HookAllocator_1264d00(const HookAllocator_1264d00<U>&) {}
    T* allocate(std::size_t a_count);
    void deallocate(T* a_block, std::size_t a_count);
};

// Text buffer with Room inline characters before spilling to a heap range.
template <std::size_t Room>
class HookedText_1264d00
{
public:
    HookedText_1264d00& operator=(const HookedText_1264d00& a_other)
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
        Append(a_other.Get(), a_other.Length());
        return *this;
    }

    void Append(const char* a_text, std::size_t a_count);  // callees at 0x1270740 and 0x1270a00

    const char* Get() const { return heap.capacity() == 0 ? inlineText : heap.data(); }
    std::size_t Length() const { return length; }

    std::vector<char, HookAllocator_1264d00<char>> heap;  // 00
    std::size_t length;                                    // 18
    char inlineText[Room];                                 // 20
};
static_assert(sizeof(HookedText_1264d00<0x28>) == 0x48, "HookedText_1264d00<0x28> size");
static_assert(sizeof(HookedText_1264d00<0x40>) == 0x60, "HookedText_1264d00<0x40> size");

// Record holding two inline texts and trailing scalar metadata.
struct Entry_1264d00
{
    HookedText_1264d00<0x28> text00;  // 00
    std::uint64_t unk48;              // 48
    HookedText_1264d00<0x40> text50;  // 50
    std::uint64_t unkB0;              // B0
    std::uint8_t unkB8;               // B8
};
static_assert(offsetof(Entry_1264d00, unk48) == 0x48, "Entry_1264d00::unk48 offset");
static_assert(offsetof(Entry_1264d00, text50) == 0x50, "Entry_1264d00::text50 offset");
static_assert(offsetof(Entry_1264d00, unkB0) == 0xB0, "Entry_1264d00::unkB0 offset");
static_assert(offsetof(Entry_1264d00, unkB8) == 0xB8, "Entry_1264d00::unkB8 offset");
static_assert(sizeof(Entry_1264d00) == 0xC0, "Entry_1264d00 size");

Entry_1264d00* CopyEntries_1264d00(Entry_1264d00* a_first, Entry_1264d00* a_last, Entry_1264d00* a_dest);  // compared: 0x1264d00
