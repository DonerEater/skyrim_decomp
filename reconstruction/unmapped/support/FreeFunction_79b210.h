// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function79b210: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObject_79b210
{
    virtual ~RefObject_79b210();

    volatile long refCount;  // volatile: atomic reference count modified via interlocked exchange-add
};
static_assert(offsetof(RefObject_79b210, refCount) == 0x08, "RefObject_79b210::refCount offset");

struct RefPtr_79b210
{
    RefObject_79b210* ptr;

    void Release();
};
static_assert(sizeof(RefPtr_79b210) == 0x08, "RefPtr_79b210 size");

struct ArraySizeBase_79b210
{
    std::uint32_t size;

    void Move(
        void*         a_data,
        std::uint32_t a_dst,
        std::uint32_t a_src,
        std::uint32_t a_count,
        std::uint32_t a_elemSize);  // 0xce0980
};

struct Array_79b210
{
    std::uint64_t       unk00;
    RefPtr_79b210*      data;
    std::uint64_t       unk10;
    ArraySizeBase_79b210 base;
};
static_assert(offsetof(Array_79b210, data) == 0x08, "Array_79b210::data offset");
static_assert(offsetof(Array_79b210, base) == 0x18, "Array_79b210::base offset");

void Function79b210(Array_79b210* a_array, std::uint32_t a_index, std::uint32_t a_count);  // compared: 0x79b210
