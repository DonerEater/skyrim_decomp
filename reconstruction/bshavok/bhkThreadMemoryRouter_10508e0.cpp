// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, the sibling decompilations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10508e0 ThreadRouters_10508e0::AddThread
// Adapted bodies: none
#include "bhkThreadMemoryRouter_10508e0.h"

// Holds a critical section for the length of a scope.
class SectionGuard_10508e0
{
public:
    explicit SectionGuard_10508e0(CriticalSection& a_section) : section(a_section) { EnterCriticalSection(&section); }
    ~SectionGuard_10508e0() { LeaveCriticalSection(&section); }

private:
    CriticalSection& section;
};

// Gives the calling thread memory allocators of its own, while there is room for another thread.
void ThreadRouters_10508e0::AddThread()
{
    constexpr std::uint32_t kRouterMemoryContext = 0x2F;
    constexpr std::uint32_t kRouterStackSize = 0x5000;
    constexpr std::int32_t  kRouterFlags = 3;

    SectionGuard_10508e0 guard(section);
    if (count < kMaxThreads) {
        AutoMemContext        context(kRouterMemoryContext);
        ThreadRouter_10508e0& entry = routers[count];
        entry.router = new bhkThreadMemoryRouter(g_routerName, kRouterStackSize, true, kRouterFlags);
        entry.router->Initialize();
        entry.threadId = GetCurrentThreadId();
        ++count;
    }
}
