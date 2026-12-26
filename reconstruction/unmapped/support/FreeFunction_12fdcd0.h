// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12fdcd0, Text12fdcd0, HookAllocator12fdcd0, Allocator12fdcd0, g_allocator3356368_12fdcd0, unk0000, textD9D0, heap, length, inlineText, acquire, release, a_size, a_memory, Clear, HasHeap, TakeFrom, Append, AssignFromGenerator, GenerateText12fdcd0, a_text, a_count, a_other: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

struct Allocator12fdcd0
{
    void* (*acquire)(std::size_t a_size);  // 00
    void (*release)(void* a_memory);       // 08
};

extern Allocator12fdcd0 g_allocator3356368_12fdcd0;

template <class T>
struct HookAllocator12fdcd0
{
    using value_type = T;

    HookAllocator12fdcd0() = default;
    template <class U>
    HookAllocator12fdcd0(const HookAllocator12fdcd0<U>&)
    {
    }

    void deallocate(T* a_memory, std::size_t)
    {
        if (a_memory && g_allocator3356368_12fdcd0.acquire && g_allocator3356368_12fdcd0.release) {
            g_allocator3356368_12fdcd0.release(a_memory);
        }
    }
};

template <class T, class U>
bool operator==(const HookAllocator12fdcd0<T>&, const HookAllocator12fdcd0<U>&)
{
    return true;
}

template <class T, class U>
bool operator!=(const HookAllocator12fdcd0<T>&, const HookAllocator12fdcd0<U>&)
{
    return false;
}

class Text12fdcd0
{
public:
    void Append(const char* a_text, std::size_t a_count);  // callee at 0x1270740

    // noexcept: target 0x12fdcd0 has a terminate state in unwind data.
    bool HasHeap() const noexcept
    {
        return heap.capacity() > 0;
    }

    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    // noexcept: target 0x12fdcd0 has a terminate state in unwind data.
    void TakeFrom(Text12fdcd0& a_other) noexcept
    {
        if (a_other.HasHeap()) {
            heap = std::move(a_other.heap);
            length = a_other.length;
        } else {
            Append(a_other.inlineText, a_other.length);
        }
        a_other.Clear();
    }

    // noexcept: target 0x12fdcd0 has a terminate state in unwind data.
    Text12fdcd0& operator=(Text12fdcd0&& a_other) noexcept
    {
        Clear();
        TakeFrom(a_other);
        return *this;
    }

    std::vector<char, HookAllocator12fdcd0<char>> heap;              // 00
    std::size_t                                   length;            // 18
    char                                          inlineText[0x28];  // 20
};
static_assert(offsetof(Text12fdcd0, length) == 0x18, "Text12fdcd0::length offset");
static_assert(offsetof(Text12fdcd0, inlineText) == 0x20, "Text12fdcd0::inlineText offset");
static_assert(sizeof(Text12fdcd0) == 0x48, "Text12fdcd0 size");

Text12fdcd0 GenerateText12fdcd0();  // callee at 0x133edd0

class Obj12fdcd0
{
public:
    void AssignFromGenerator();  // compared: 0x12fdcd0

    std::uint8_t unk0000[0xD9D0];  // 0000
    Text12fdcd0  textD9D0;         // D9D0
};
static_assert(offsetof(Obj12fdcd0, textD9D0) == 0xD9D0, "Obj12fdcd0::textD9D0 offset");
