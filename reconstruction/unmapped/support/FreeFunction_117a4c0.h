// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function117a4c0, MemCtxScope_117a4c0, Cam_117a4c0, Input_117a4c0, SubMgr_117a4c0, MgrA_117a4c0, MgrB_117a4c0: GUESS(low)
// g_memCtx_117a4c0_tls_0x768, g_f0_117a4c0, g_f1_117a4c0, g_f2_117a4c0, g_mgrA_117a4c0, g_mgrB_117a4c0, Build_117a4c0, Submit_117a4c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memCtx_117a4c0_tls_0x768;

struct MemCtxScope_117a4c0
{
    explicit inline MemCtxScope_117a4c0(std::uint32_t a_ctx) :
        saved(g_memCtx_117a4c0_tls_0x768)
    {
        g_memCtx_117a4c0_tls_0x768 = a_ctx;
    }

    inline ~MemCtxScope_117a4c0()
    {
        g_memCtx_117a4c0_tls_0x768 = saved;
    }

    std::uint32_t saved;
};

struct Cam_117a4c0
{
    std::uint32_t unk00;    // 00
    float         x04;      // 04
    float         y08;      // 08
    float         minX0C;   // 0C
    float         minY10;   // 10
    float         maxX14;   // 14
    float         maxY18;   // 18
    float         scale1C;  // 1C
    std::uint64_t unk20;    // 20
    float         scale28;  // 28
};
static_assert(offsetof(Cam_117a4c0, maxY18) == 0x18, "maxY18 offset");
static_assert(offsetof(Cam_117a4c0, scale28) == 0x28, "scale28 offset");

struct Input_117a4c0
{
    std::uint8_t unk00[0x28];  // 00
    float        dx28;         // 28
    float        dy2C;         // 2C
};
static_assert(offsetof(Input_117a4c0, dx28) == 0x28, "dx28 offset");
static_assert(offsetof(Input_117a4c0, dy2C) == 0x2C, "dy2C offset");

struct SubMgr_117a4c0
{
    void Submit(void* a_payload);  // rva: 0x116eca0

    std::uint64_t unk00;  // 00
};

struct MgrA_117a4c0
{
    std::uint8_t   unk00[0xB8];  // 00
    SubMgr_117a4c0 subB8;        // B8
};
static_assert(offsetof(MgrA_117a4c0, subB8) == 0xB8, "subB8 offset");

struct MgrB_117a4c0
{
    std::uint64_t unk00;  // 00
};

extern float         g_f0_117a4c0;    // rva: 0x3275608
extern float         g_f1_117a4c0;    // rva: 0x1900e1c
extern float         g_f2_117a4c0;    // rva: 0x20d30f0
extern MgrA_117a4c0* g_mgrA_117a4c0;  // rva: 0x21a05c8
extern MgrB_117a4c0* g_mgrB_117a4c0;  // rva: 0x3210e30

void* Build_117a4c0(
    MgrB_117a4c0* a_mgr,
    std::uint32_t a_a,
    std::uint32_t a_b,
    float         a_x,
    float         a_y,
    float         a_zero,
    std::uint32_t a_c);  // rva: 0x1172c40

void Function117a4c0(Cam_117a4c0* a_cam, const Input_117a4c0* a_input);  // compared: 0x117a4c0
