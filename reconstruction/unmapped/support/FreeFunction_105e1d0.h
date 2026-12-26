// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PoolState_105e1d0, Pool_105e1d0, g_state_105e1d0, g_largePool_105e1d0, g_smallPool_105e1d0, NextPoolId_105e1d0, Function105e1d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PoolState_105e1d0
{
    std::uint8_t  header00[0x4C];
    std::uint32_t nextId4C;
};
static_assert(offsetof(PoolState_105e1d0, nextId4C) == 0x4C, "PoolState_105e1d0::nextId4C");

struct Pool_105e1d0
{
    std::uint8_t storage00[0x230];

    Pool_105e1d0(float a_scale, std::uint32_t a_id);  // external: 0x105dbf0

    static void* operator new(std::size_t a_size);    // external: 0x105e600
    static void  operator delete(void* a_ptr);        // external: 0x105e650
};
static_assert(sizeof(Pool_105e1d0) == 0x230, "Pool_105e1d0 size");

extern PoolState_105e1d0* g_state_105e1d0;      // external: 0x21a3e00
extern Pool_105e1d0*      g_largePool_105e1d0;  // external: 0x33376a8
extern Pool_105e1d0*      g_smallPool_105e1d0;  // external: 0x33376b0

inline std::uint32_t NextPoolId_105e1d0()
{
    PoolState_105e1d0* const state = g_state_105e1d0;
    std::uint32_t            id = (state->nextId4C + 1u) & 0xFFFFu;
    state->nextId4C = id;
    if (id == 0u) {
        id = 10u;
        state->nextId4C = 10u;
    }
    return id;
}

// Returns the large-scale (256.0) or small-scale (32.0) pool based on a_size, lazily allocating and constructing it when a_create is true.
Pool_105e1d0* Function105e1d0(float a_size, bool a_create);  // compared: 0x105e1d0
