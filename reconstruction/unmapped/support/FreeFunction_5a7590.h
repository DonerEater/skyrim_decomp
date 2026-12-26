// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5a7590, Buffer_5a7590, MemMgr_5a7590, Realloc_5a7590, g_memMgr_5a7590, g_memMgrState_5a7590, g_error_5a7590, g_errFixed_5a7590, g_errOom_5a7590: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buffer_5a7590
{
    std::uint8_t unk00[0x18];  // 00
    char* cur18;               // 18
    char* begin20;             // 20
    char* end28;               // 28
    std::int32_t growable30;   // 30
};
static_assert(offsetof(Buffer_5a7590, cur18) == 0x18, "Buffer_5a7590::cur18 offset");
static_assert(offsetof(Buffer_5a7590, begin20) == 0x20, "Buffer_5a7590::begin20 offset");
static_assert(offsetof(Buffer_5a7590, end28) == 0x28, "Buffer_5a7590::end28 offset");
static_assert(offsetof(Buffer_5a7590, growable30) == 0x30, "Buffer_5a7590::growable30 offset");

struct MemMgr_5a7590
{
    void InitOnce(std::int32_t* a_state);
    void* Reallocate(void* a_oldBuf, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

    static inline MemMgr_5a7590& Instance();
};

extern MemMgr_5a7590 g_memMgr_5a7590;
extern std::int32_t g_memMgrState_5a7590;
extern const char* g_error_5a7590;
extern const char g_errFixed_5a7590[];
extern const char g_errOom_5a7590[];

inline MemMgr_5a7590& MemMgr_5a7590::Instance()
{
    if (g_memMgrState_5a7590 != 2)
    {
        g_memMgr_5a7590.InitOnce(&g_memMgrState_5a7590);
    }
    return g_memMgr_5a7590;
}

inline void* Realloc_5a7590(void* a_ptr, std::size_t a_size)
{
    return MemMgr_5a7590::Instance().Reallocate(a_ptr, a_size, 0, false);
}

std::int32_t Function5a7590(Buffer_5a7590* a_buf, char* a_cur, std::int32_t a_add);  // compared: 0x5a7590
