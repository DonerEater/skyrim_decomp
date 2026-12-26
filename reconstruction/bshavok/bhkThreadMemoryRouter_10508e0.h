// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, the sibling decompilations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ThreadRouters_10508e0, ThreadRouter_10508e0, SectionGuard_10508e0: GUESS(low) STANDIN
// AddThread, section, routers, count, threadId, router, kMaxThreads, kRouterMemoryContext, kRouterStackSize, kRouterFlags, g_routerName: GUESS(low)
// Adapted bodies: none
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/CriticalSection_e6ec80.h"
#include "bshavok/bhkThreadMemoryRouter_10a1030.h"

#include <cstddef>
#include <cstdint>

// The allocators that belong to a thread.
struct ThreadRouter_10508e0
{
    std::uint32_t          threadId;  // 00
    bhkThreadMemoryRouter* router;    // 08
};

// The allocators of all threads that work on the physics.
class ThreadRouters_10508e0
{
public:
    static constexpr int kMaxThreads = 16;

    void AddThread();  // compared: 0x10508e0

    CriticalSection      section;               // 000
    ThreadRouter_10508e0 routers[kMaxThreads];  // 028
    std::int32_t         count;                 // 128
};
static_assert(offsetof(ThreadRouters_10508e0, routers) == 0x28, "ThreadRouters_10508e0 routers offset");
static_assert(offsetof(ThreadRouters_10508e0, count) == 0x128, "ThreadRouters_10508e0 count offset");

extern const BSFixedString g_routerName;  // rva: 0x3336548
