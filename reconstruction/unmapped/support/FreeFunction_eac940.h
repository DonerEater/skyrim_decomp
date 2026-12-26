// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Allocator_eac940, AllocatorHolder_eac940, g_allocator_eac940, Functioneac940: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Allocator_eac940
{
public:
    virtual ~Allocator_eac940();
    virtual void* Alloc(std::size_t& a_size, std::size_t& a_align, std::uint32_t a_flags, bool a_flag, const char* a_file, std::int32_t a_line, const char* a_func) = 0;
    virtual void  Free(void* a_ptr, std::uint32_t a_flags, std::size_t a_size) = 0;
    virtual void* Realloc(void* a_ptr, std::size_t& a_size, std::size_t& a_align, std::uint32_t a_flags, bool a_flag, std::size_t a_oldSize, const char* a_file, std::int32_t a_line, const char* a_func) = 0;
};

struct AllocatorHolder_eac940
{
    Allocator_eac940* instance;

    void* Allocate(std::size_t a_size, std::size_t a_align)
    {
        std::size_t size = (a_size != 0u) ? a_size : 1u;
        std::size_t align = a_align;
        return instance->Alloc(size, align, 7u, false, nullptr, -1, nullptr);
    }

    void* Reallocate(void* a_ptr, std::size_t a_size, std::size_t a_align)
    {
        std::size_t size = a_size;
        std::size_t align = a_align;
        return instance->Realloc(a_ptr, size, align, 8u, false, static_cast<std::size_t>(-1), nullptr, -1, nullptr);
    }
};

extern AllocatorHolder_eac940* g_allocator_eac940;  // external: 0x3281328

// Allocates, reallocates, or frees a_ptr through g_allocator_eac940 according to a_ptr, a_size, and a_align.
void* Functioneac940(void* a_ptr, std::size_t a_size, std::size_t a_align);  // compared: 0xeac940
