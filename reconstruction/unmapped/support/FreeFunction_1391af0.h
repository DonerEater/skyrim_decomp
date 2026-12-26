// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedString1391af0, RecordText1391af0, Alloc1391af0, ReleaseBlock1391af0, g_allocFn1391af0, g_freeFn1391af0: GUESS(low) STANDIN
// heap, length, local, append, clear, data, size, deallocate, a_text, a_count, a_other, a_block: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>
#include <vector>

extern void* (*g_allocFn1391af0)(std::size_t a_size);
extern void (*g_freeFn1391af0)(void* a_block);

inline void ReleaseBlock1391af0(void* a_block);

inline void ReleaseBlock1391af0(void* a_block)
{
    if (g_allocFn1391af0 && g_freeFn1391af0) {
        g_freeFn1391af0(a_block);
    }
}

template <class T>
class Alloc1391af0 : public std::allocator<T>
{
public:
    using value_type = T;

    template <class U>
    struct rebind
    {
        using other = Alloc1391af0<U>;
    };

    Alloc1391af0() = default;

    template <class U>
    Alloc1391af0(const Alloc1391af0<U>& a_other)
    {
    }

    void deallocate(T* a_block, std::size_t)
    {
        ReleaseBlock1391af0(a_block);
    }
};

class FixedString1391af0
{
public:
    // noexcept: target 0x1391af0 has a terminate state in unwind data.
    FixedString1391af0& operator=(FixedString1391af0&& a_other) noexcept
    {
        clear();
        if (a_other.heap.capacity() > 0) {
            heap = std::move(a_other.heap);
            length = a_other.length;
        } else {
            append(a_other.data(), a_other.size());
        }
        a_other.clear();
        return *this;
    }

    const char* data() const { return heap.capacity() > 0 ? heap.data() : local; }
    std::size_t size() const { return length; }

    void append(const char* a_text, std::size_t a_count);  // external: 0x13049c0

    void clear()
    {
        length = 0;
        local[0] = 0;
        heap.clear();
    }

    std::vector<char, Alloc1391af0<char>> heap;  // 000
    std::size_t                           length; // 018
    char                                  local[0x200];  // 020
};
static_assert(offsetof(FixedString1391af0, length) == 0x18, "FixedString1391af0::length offset");
static_assert(offsetof(FixedString1391af0, local) == 0x20, "FixedString1391af0::local offset");
static_assert(sizeof(FixedString1391af0) == 0x220, "FixedString1391af0 size");

class RecordText1391af0 : public FixedString1391af0
{
public:
    // noexcept: target 0x1391af0 has a terminate state in unwind data.
    RecordText1391af0& operator=(RecordText1391af0&& a_other) noexcept;  // compared: 0x1391af0
};
static_assert(sizeof(RecordText1391af0) == 0x220, "RecordText1391af0 size");
