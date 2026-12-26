// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// AllocatorBase_57cf30, AllocatorFunctor_57cf30, ByteArray_57cf30, g_ctx0_57cf30, g_flags_57cf30, g_ctx1_57cf30, g_count_57cf30, g_buf_57cf30, g_label_57cf30, DeallocateArray_57cf30, GrowArray_57cf30, Submit_57cf30, Function57cf30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AllocatorBase_57cf30
{
    virtual ~AllocatorBase_57cf30() {}
};

struct AllocatorFunctor_57cf30 : AllocatorBase_57cf30
{
    inline explicit AllocatorFunctor_57cf30(void* a_allocator) :
        allocator(a_allocator)
    {
    }

    ~AllocatorFunctor_57cf30() override {}

    void* allocator;
};
static_assert(sizeof(AllocatorFunctor_57cf30) == 0x10, "AllocatorFunctor_57cf30 size");

struct ByteArray_57cf30;

void DeallocateArray_57cf30(ByteArray_57cf30* a_arr);                                                                                     // callee: 0xce0ed0
bool GrowArray_57cf30(std::uint32_t* a_size, const AllocatorBase_57cf30& a_functor, std::uint32_t a_cap, std::uint32_t a_newSize, std::uint32_t a_elemSize);  // callee: 0xce0c10
void Submit_57cf30(void* a_ctx0, void* a_ctx1, void* a_arg2, const char* a_label, void* a_arg4, void* a_arg5, bool a_flag);              // callee: 0xcf6160

struct ByteArray_57cf30
{
    std::uint8_t* data;
    std::uint32_t capacity;
    std::uint32_t field0C;
    std::uint32_t size;

    inline void Clear()
    {
        if (data != nullptr) {
            DeallocateArray_57cf30(this);
            size = 0;
        }
    }

    inline void AppendZeroes(std::uint32_t a_count)
    {
        std::uint32_t newSize = size + a_count;
        if (GrowArray_57cf30(&size, AllocatorFunctor_57cf30(this), capacity, newSize, 1u)) {
            std::uint8_t* dst = data + size;
            for (std::uint32_t remaining = a_count; remaining != 0; --remaining) {
                *dst++ = 0;
            }
            size += a_count;
        }
    }
};
static_assert(offsetof(ByteArray_57cf30, capacity) == 0x08, "ByteArray_57cf30::capacity");
static_assert(offsetof(ByteArray_57cf30, size) == 0x10, "ByteArray_57cf30::size");

extern void*           g_ctx0_57cf30;   // global at 0x3204d20
extern std::uint32_t   g_flags_57cf30;  // global at 0x3204d28
extern void*           g_ctx1_57cf30;   // global at 0x3204d30
extern std::uint32_t   g_count_57cf30;  // global at 0x3204db0
extern ByteArray_57cf30 g_buf_57cf30;   // global at 0x3204db8
extern const char      g_label_57cf30[]; // global at 0x18eece8

void Function57cf30();  // compared: 0x57cf30
