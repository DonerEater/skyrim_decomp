// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_ca3f90, Vec16_ca3f90, x, y, z, w, Array_ca3f90, data, size, capacityAndFlags, SetSize, Reserve_ca3f90, g_allocator_ca3f90, PackedBuffers_ca3f90, Resize, vec16s, u32sA, u32sB, u16s, u8s, count, stride16, stride4A, stride4B, stride2, stride1: GUESS(low)
#pragma once

#include <cstdint>

struct Allocator_ca3f90
{
    std::uint64_t unk00;  // 00
};

extern Allocator_ca3f90 g_allocator_ca3f90;

void Reserve_ca3f90(Allocator_ca3f90& a_alloc, void* a_array, std::int32_t a_reqElem, std::int32_t a_elemSize);

struct Vec16_ca3f90
{
    std::uint32_t x;  // 00
    std::uint32_t y;  // 04
    std::uint32_t z;  // 08
    std::uint32_t w;  // 0C
};

template <typename T>
struct Array_ca3f90
{
    // Ensures capacity and updates the element count.
    inline void SetSize(std::int32_t a_size)
    {
        const std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU);
        if (cap < a_size) {
            const std::int32_t doubled = cap * 2;
            Reserve_ca3f90(g_allocator_ca3f90, this, a_size < doubled ? doubled : a_size, static_cast<std::int32_t>(sizeof(T)));
        }
        size = a_size;
    }

    T*            data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

struct PackedBuffers_ca3f90
{
    void Resize(std::int32_t a_count);

    Array_ca3f90<Vec16_ca3f90>  vec16s;    // 00
    Array_ca3f90<std::uint32_t> u32sA;     // 10
    Array_ca3f90<std::uint32_t> u32sB;     // 20
    Array_ca3f90<std::uint16_t> u16s;      // 30
    Array_ca3f90<std::uint8_t>  u8s;       // 40
    std::int32_t                count;     // 50
    std::uint32_t               stride16;  // 54
    std::uint32_t               stride4A;  // 58
    std::uint32_t               stride4B;  // 5C
    std::uint32_t               stride2;   // 60
    std::uint32_t               stride1;   // 64
};
