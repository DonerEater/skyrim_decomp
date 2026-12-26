// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0xeacc40.
// Allocator_eacc40, AllocHolder_eacc40, g_allocHolder_eacc40, Functioneacc40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocator_eacc40 {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void* Alloc(
        std::size_t* a_size,
        std::size_t* a_align,
        std::uint32_t a_kind,
        bool a_flag,
        void* a_arg5,
        std::int32_t a_arg6,
        void* a_arg7) = 0;  // 0x20
    virtual void Free(
        void* a_ptr,
        std::uint32_t a_kind,
        std::size_t a_size) = 0;  // 0x28
    virtual void* Realloc(
        void* a_ptr,
        std::size_t* a_size,
        std::size_t* a_align,
        std::uint32_t a_kind,
        bool a_flag,
        std::size_t a_arg6,
        void* a_arg7,
        std::int32_t a_arg8,
        void* a_arg9) = 0;  // 0x30
};

struct AllocHolder_eacc40 {
    Allocator_eacc40* alloc00;
};

extern AllocHolder_eacc40* g_allocHolder_eacc40;

/// Allocates, reallocates, or frees memory through the global allocator depending on a_ptr and a_size.
void* Functioneacc40(void* a_ptr, std::size_t a_size, std::size_t a_align);  // compared: 0xeacc40
