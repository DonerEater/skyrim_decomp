// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Table_159dcc0, MemoryManager_159dcc0, g_memoryManager_159dcc0, g_memoryManagerState_159dcc0, InitMemoryManager_159dcc0, Deallocate_159dcc0, Allocate_159dcc0, FreeBuffer_159dcc0, AllocateBuffer_159dcc0, Function159dcc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Table_159dcc0
{
    std::uint64_t field00;
    char*         strings08[1];
};
static_assert(offsetof(Table_159dcc0, strings08) == 0x08, "Table_159dcc0::strings08");

struct MemoryManager_159dcc0
{
    std::uint8_t field00[0x10];
};

extern MemoryManager_159dcc0 g_memoryManager_159dcc0;       // external: 0x369a810
extern std::uint32_t         g_memoryManagerState_159dcc0;  // external: 0x369ac98

void  InitMemoryManager_159dcc0(MemoryManager_159dcc0* a_mgr, std::uint32_t* a_state);
void  Deallocate_159dcc0(MemoryManager_159dcc0* a_mgr, void* a_ptr, bool a_aligned);
void* Allocate_159dcc0(MemoryManager_159dcc0* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);

// noexcept: target exception data has a terminate state covering these calls.
inline void FreeBuffer_159dcc0(void* a_ptr) noexcept
{
    if (g_memoryManagerState_159dcc0 != 2u) {
        InitMemoryManager_159dcc0(&g_memoryManager_159dcc0, &g_memoryManagerState_159dcc0);
    }
    Deallocate_159dcc0(&g_memoryManager_159dcc0, a_ptr, false);
}

inline void* AllocateBuffer_159dcc0(std::size_t a_size)
{
    if (g_memoryManagerState_159dcc0 != 2u) {
        InitMemoryManager_159dcc0(&g_memoryManager_159dcc0, &g_memoryManagerState_159dcc0);
    }
    return Allocate_159dcc0(&g_memoryManager_159dcc0, a_size, 0u, false);
}

// Replaces the string at a_self->strings08[a_index] with a newly allocated copy of a_text, or clears it when a_text is null.
void Function159dcc0(Table_159dcc0* a_self, std::int32_t a_index, const char* a_text);  // compared: 0x159dcc0
