// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function152bc50, ScopedMemCtx_152bc50, MemoryManager_152bc50, CullingBase_152bc50, CullingDerived_152bc50, g_memCtx_152bc50_tls_0x768, g_memoryManager_152bc50, g_memoryManagerState_152bc50, g_cullingDerived_152bc50, g_cullingBase_152bc50, g_countDerived_152bc50, g_countBase_152bc50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memCtx_152bc50_tls_0x768;

struct ScopedMemCtx_152bc50
{
    // Saves the current thread memory-context tag and switches to a_tag.
    explicit ScopedMemCtx_152bc50(std::uint32_t a_tag) :
        prev(g_memCtx_152bc50_tls_0x768)
    {
        g_memCtx_152bc50_tls_0x768 = a_tag;
    }

    // Restores the saved thread memory-context tag.
    ~ScopedMemCtx_152bc50()
    {
        g_memCtx_152bc50_tls_0x768 = prev;
    }

    std::uint32_t prev;  // 00
};

struct MemoryManager_152bc50
{
    void  SetUpOnce(std::uint32_t* a_state);                                          // 0xcde810
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignReq);    // 0xcde250

    // Returns the process allocator after running one-time setup if needed.
    static MemoryManager_152bc50& Instance();
};

extern MemoryManager_152bc50 g_memoryManager_152bc50;       // 0x369a810
extern std::uint32_t         g_memoryManagerState_152bc50;  // 0x369ac98

// Returns the singleton allocator, initializing it once while state != 2.
inline MemoryManager_152bc50& MemoryManager_152bc50::Instance()
{
    if (g_memoryManagerState_152bc50 != 2) {
        g_memoryManager_152bc50.SetUpOnce(&g_memoryManagerState_152bc50);
    }
    return g_memoryManager_152bc50;
}

struct CullingBase_152bc50
{
    explicit CullingBase_152bc50(void* a_arg);  // 0xfed6e0

    // Allocates a culling object from the process allocator.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager_152bc50::Instance().Allocate(a_size, 0, false);
    }

    std::uint64_t unk00;              // 00000
    std::uint8_t  unk08[0x301E8];     // 00008
    std::uint64_t unk301F0;           // 301F0
};
static_assert(sizeof(CullingBase_152bc50) == 0x301F8, "CullingBase_152bc50 size");

struct CullingDerived_152bc50 : public CullingBase_152bc50
{
    explicit CullingDerived_152bc50(void* a_arg);  // 0x15868e0

    std::uint64_t unk301F8;  // 301F8
    std::uint64_t unk30200;  // 30200
    std::uint64_t unk30208;  // 30208
    std::uint64_t unk30210;  // 30210
    std::uint64_t unk30218;  // 30218
    std::uint64_t unk30220;  // 30220
    std::uint64_t unk30228;  // 30228
};
static_assert(sizeof(CullingDerived_152bc50) == 0x30230, "CullingDerived_152bc50 size");

extern CullingDerived_152bc50* g_cullingDerived_152bc50[128];  // 0x33d4dd0
extern CullingBase_152bc50*    g_cullingBase_152bc50[128];     // 0x33d51d0
extern std::uint32_t           g_countDerived_152bc50;         // 0x33d55d0
extern std::uint32_t           g_countBase_152bc50;            // 0x33d55d4

void Function152bc50();  // compared: 0x152bc50
