// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function288df0, Data_288df0, DefaultPair_288df0, DefaultQuad_288df0, MemContextGuard_288df0, MemoryManager_288df0, g_defaultPair_288df0, g_defaultQuad_288df0, g_memCtx_288df0_tls_0x768, g_memoryManager_288df0, g_memoryManagerState_288df0, Instance, SetUpOnce, Allocate, first, second, f00, f04, f08, f0C, f10, f14, unk00, unk18, saved, a_context, a_state, a_size, a_alignment, a_alignmentRequired, a_slot, a_src, guard: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Data_288df0
{
    float         f00;    // 00
    float         f04;    // 04
    float         f08;    // 08
    float         f0C;    // 0C
    float         f10;    // 10
    float         f14;    // 14
    std::uint32_t unk18;  // 18
};
static_assert(sizeof(Data_288df0) == 0x1C, "Data_288df0 size");

struct DefaultPair_288df0
{
    float first;   // 00
    float second;  // 04
};

struct DefaultQuad_288df0
{
    float f00;  // 00
    float f04;  // 04
    float f08;  // 08
    float f0C;  // 0C
};

extern DefaultPair_288df0 g_defaultPair_288df0;
extern DefaultQuad_288df0 g_defaultQuad_288df0;

extern __declspec(thread) std::uint32_t g_memCtx_288df0_tls_0x768;

struct MemContextGuard_288df0
{
    explicit MemContextGuard_288df0(std::uint32_t a_context) : saved(g_memCtx_288df0_tls_0x768)
    {
        g_memCtx_288df0_tls_0x768 = a_context;
    }

    ~MemContextGuard_288df0()
    {
        g_memCtx_288df0_tls_0x768 = saved;
    }

    std::uint32_t saved;  // 00
};

struct MemoryManager_288df0
{
    static MemoryManager_288df0& Instance();
    void  SetUpOnce(std::uint32_t* a_state);                                             // callee at 0xcde810
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);  // callee at 0xcde250

    std::uint64_t unk00;  // 00
};

extern MemoryManager_288df0 g_memoryManager_288df0;
extern std::uint32_t        g_memoryManagerState_288df0;

inline MemoryManager_288df0& MemoryManager_288df0::Instance()
{
    if (g_memoryManagerState_288df0 != 2) {
        g_memoryManager_288df0.SetUpOnce(&g_memoryManagerState_288df0);
    }
    return g_memoryManager_288df0;
}

void Function288df0(Data_288df0** a_slot, const Data_288df0* a_src);  // compared: 0x288df0
