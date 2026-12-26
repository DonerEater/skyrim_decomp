// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functionf6dff0, Allocator_f6dff0, State_f6dff0, Callback_f6dff0: GUESS(low)
// g_alloc_f6dff0, g_allocState_f6dff0, g_callbacks_f6dff0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocator_f6dff0
{
    static Allocator_f6dff0& Instance();

    void  SetUpOnce(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern Allocator_f6dff0 g_alloc_f6dff0;
extern std::uint32_t    g_allocState_f6dff0;

inline Allocator_f6dff0& Allocator_f6dff0::Instance()
{
    if (g_allocState_f6dff0 != 2) {
        g_alloc_f6dff0.SetUpOnce(&g_allocState_f6dff0);
    }
    return g_alloc_f6dff0;
}

struct State_f6dff0
{
    State_f6dff0();
    ~State_f6dff0();

    static void* operator new[](std::size_t a_size)
    {
        return Allocator_f6dff0::Instance().Allocate(a_size, 0, false);
    }

    std::uint32_t unk00[5];      // 00
    std::uint32_t active14[3];   // 14
    std::int32_t  kind20[3];     // 20
    std::uint64_t values30[3];   // 30
    std::uint32_t cleared48[3];  // 48
    std::uint32_t unk54;         // 54
};
static_assert(sizeof(State_f6dff0) == 0x58, "State_f6dff0 size");
static_assert(offsetof(State_f6dff0, active14) == 0x14, "State_f6dff0::active14 offset");
static_assert(offsetof(State_f6dff0, kind20) == 0x20, "State_f6dff0::kind20 offset");
static_assert(offsetof(State_f6dff0, values30) == 0x30, "State_f6dff0::values30 offset");
static_assert(offsetof(State_f6dff0, cleared48) == 0x48, "State_f6dff0::cleared48 offset");

using Callback_f6dff0 = bool (*)(float a_delta, std::uint64_t* a_value, std::uint32_t* a_active);

extern Callback_f6dff0 g_callbacks_f6dff0[];

bool Functionf6dff0(float a_delta, State_f6dff0** a_state, std::uint32_t* a_count);
