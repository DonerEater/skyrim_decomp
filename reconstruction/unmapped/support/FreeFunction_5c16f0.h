// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ClearBit_5c16f0, LoadBuf_5c16f0, LoadBuf_5c16f0::ReadCount, LoadBuf_5c16f0::LoadDataEndian, SmallArray_5c16f0, SmallArray_5c16f0::Allocate, SmallArray_5c16f0::Reallocate, SmallArray_5c16f0::Resize, SmallArray_5c16f0::Data, SmallArray_5c16f0::capacity, SmallArray_5c16f0::reserved04, SmallArray_5c16f0::heap, SmallArray_5c16f0::local, SmallArray_5c16f0::size, g_array_5c16f0, Function5c16f0, a_flags, a_bit, a_dst, a_size, a_stride, a_count, a_elemSize, a_align, a_front, a_shift, a_back, a_buf: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

inline std::uint32_t ClearBit_5c16f0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return a_flags & ~(1u << a_bit);
}

struct LoadBuf_5c16f0
{
    std::uint32_t ReadCount();  // compared callee: 0x637e10
    void          LoadDataEndian(void* a_dst, std::uint32_t a_size, std::uint32_t a_stride);  // compared callee: 0x637e70
};

struct SmallArray_5c16f0
{
    static constexpr std::uint32_t kLocalFlag = 0x80000000u;

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elemSize, std::uint32_t a_align);  // compared callee: 0xce26c0
    bool Reallocate(std::uint32_t a_count, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back,
                    std::uint32_t a_elemSize, std::uint32_t a_align);  // compared callee: 0xce2780

    void Resize(std::uint32_t a_count)
    {
        if (a_count != 0) {
            const std::uint32_t oldSize = size;
            if (a_count != oldSize) {
                const std::uint32_t cap = ClearBit_5c16f0(capacity, 31);
                if (a_count > cap) {
                    const bool ok = (cap == 0) ? Allocate(a_count, 4, 4) : Reallocate(a_count, oldSize, 0, 0, 4, 4);
                    if (!ok) {
                        return;
                    }
                }
            }
        }
        size = a_count;
    }

    std::uint32_t* Data()
    {
        return (capacity & kLocalFlag) != 0 ? local : heap;
    }

    std::uint32_t capacity;    // 00
    std::uint32_t reserved04;  // 04
    union
    {
        std::uint32_t* heap;      // 08
        std::uint32_t  local[2];  // 08
    };
    std::uint32_t size;  // 10
};
static_assert(offsetof(SmallArray_5c16f0, heap) == 0x08, "SmallArray_5c16f0::heap offset");
static_assert(offsetof(SmallArray_5c16f0, size) == 0x10, "SmallArray_5c16f0::size offset");

extern SmallArray_5c16f0 g_array_5c16f0;  // 0x20b4880

void Function5c16f0(LoadBuf_5c16f0* a_buf);  // compared: 0x5c16f0
