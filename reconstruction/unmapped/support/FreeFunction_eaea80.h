// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functioneaea80, Heap_eaea80, MemContextGuard_eaea80, InitOptions_eaea80, Callback_eaea80: GUESS(low)
// g_memContext_eaea80_tls_0x768, g_heap_eaea80, g_heapState_eaea80, g_options_eaea80, g_ownedOptions_eaea80: GUESS(low)
// g_initialized_eaea80, g_initCallback_eaea80, g_hooks_eaea80, g_hookCount_eaea80, InitSystem_eaea80, a_options, a_context, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_eaea80
{
    void  Ensure(std::uint32_t* a_state);                                         // rva: 0xcde810
    void* Allocate(std::size_t a_size, std::uint32_t a_align, bool a_aligned);    // rva: 0xcde250
};

extern Heap_eaea80   g_heap_eaea80;       // rva: 0x369a810
extern std::uint32_t g_heapState_eaea80;  // rva: 0x369ac98
extern __declspec(thread) std::uint32_t g_memContext_eaea80_tls_0x768;

struct MemContextGuard_eaea80
{
    std::uint32_t prevContext;  // 00

    explicit MemContextGuard_eaea80(std::uint32_t a_context) : prevContext(g_memContext_eaea80_tls_0x768)
    {
        g_memContext_eaea80_tls_0x768 = a_context;
    }

    ~MemContextGuard_eaea80()
    {
        g_memContext_eaea80_tls_0x768 = prevContext;
    }
};

struct InitOptions_eaea80
{
    static void* operator new(std::size_t a_size)
    {
        if (g_heapState_eaea80 != 2u) {
            g_heap_eaea80.Ensure(&g_heapState_eaea80);
        }
        return g_heap_eaea80.Allocate(a_size, 0u, false);
    }

    InitOptions_eaea80();  // rva: 0xeae990

    std::uint64_t field00;  // 00
    std::uint64_t field08;  // 08
};
static_assert(sizeof(InitOptions_eaea80) == 0x10, "InitOptions_eaea80 size");

using Callback_eaea80 = void (*)();

extern InitOptions_eaea80* g_options_eaea80;       // rva: 0x3281448
extern bool                g_ownedOptions_eaea80;  // rva: 0x3281444
extern bool                g_initialized_eaea80;   // rva: 0x3281445
extern Callback_eaea80     g_initCallback_eaea80;  // rva: 0x3281330
extern Callback_eaea80     g_hooks_eaea80[];       // rva: 0x3281340
extern std::uint32_t       g_hookCount_eaea80;     // rva: 0x3281440

extern void InitSystem_eaea80(InitOptions_eaea80* a_options);  // rva: 0xeafda0

void Functioneaea80(InitOptions_eaea80* a_options);  // compared: 0xeaea80
