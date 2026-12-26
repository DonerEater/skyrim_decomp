// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function549be0, MemContextGuard_549be0, Destructible_549be0, Obj2_549be0, Obj9_549be0, g_memCtx_549be0_tls_0x768, a_context: GUESS(low)
// g_obj1_549be0, g_obj2_549be0, g_ptr3_549be0, g_obj4_549be0, g_ptr5_549be0, g_obj6_549be0, g_ptr7_549be0: GUESS(low)
// g_obj8_549be0, g_obj9_549be0, ShutdownStage1_549be0, ShutdownStage2_549be0: GUESS(low)
#pragma once

#include <cstdint>

extern __declspec(thread) std::uint32_t g_memCtx_549be0_tls_0x768;

struct MemContextGuard_549be0
{
    std::uint32_t prevContext;  // 00

    explicit MemContextGuard_549be0(std::uint32_t a_context) : prevContext(g_memCtx_549be0_tls_0x768)
    {
        g_memCtx_549be0_tls_0x768 = a_context;
    }

    ~MemContextGuard_549be0()
    {
        g_memCtx_549be0_tls_0x768 = prevContext;
    }
};

struct Destructible_549be0
{
    virtual ~Destructible_549be0() = 0;
};

struct Obj2_549be0
{
    ~Obj2_549be0();  // rva: 0x543b50
};

struct Obj9_549be0
{
    ~Obj9_549be0();  // rva: 0x54f700
};

extern Destructible_549be0* g_obj1_549be0;  // rva: 0x31e09f0
extern Obj2_549be0*         g_obj2_549be0;  // rva: 0x31e09f8
extern void*                g_ptr3_549be0;  // rva: 0x3266508
extern Destructible_549be0* g_obj4_549be0;  // rva: 0x3204668
extern void*                g_ptr5_549be0;  // rva: 0x32664f8
extern Destructible_549be0* g_obj6_549be0;  // rva: 0x3204678
extern void*                g_ptr7_549be0;  // rva: 0x3266500
extern Destructible_549be0* g_obj8_549be0;  // rva: 0x3204670
extern Obj9_549be0*         g_obj9_549be0;  // rva: 0x31df410

extern void ShutdownStage1_549be0();  // rva: 0x54a820
extern void ShutdownStage2_549be0();  // rva: 0xbc19d0

void Function549be0();  // compared: 0x549be0
