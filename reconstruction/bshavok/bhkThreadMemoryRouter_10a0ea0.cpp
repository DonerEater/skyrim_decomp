// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; a Fallout 3 sibling file, cited for a resemblance only; the pinned image listing).
// Code origin: adapted; the first step and the class view follow bshavok/bhkThreadMemoryRouter_10a1140 of open pull request 4108 (commit 37670cbba4, same contributor, MIT), the member destructor the merged bshavok/hkThreadMemory_10a1a00.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10a0ea0 bhkThreadMemoryRouter::~bhkThreadMemoryRouter
// CI hash: 0x10a0ea0 ??1bhkThreadMemoryRouter@@QEAA@XZ
// Adapted bodies: bhkThreadMemoryRouter::Function10a1140, hkMemorySystem::ReleaseRouter and RouterFlags10a0ea0 from the unit of that function in open pull request 4108 (commit 37670cbba4, same contributor, MIT); hkThreadMemory::~hkThreadMemory from the merged bshavok/hkThreadMemory_10a1a00.cpp (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2_3.cpp:551 resembles hkThreadMemory::~hkThreadMemory (as the merged unit reports; not opened while drafting, nothing adapted from it; CC0-1.0)
// lock, memorySystem: GUESS(low); other names as labelled in the header
#include "bhkThreadMemoryRouter_10a0ea0.h"

// Runs the step at 0x10e11c0; the separate copy of this destructor is part of the merged 0x10a1a00.
inline hkThreadMemory::~hkThreadMemory()
{
    Function10e11c0();
}

// Hands an initialized router back to the memory system under the router lock, then marks it uninitialized.
// The owning thread first makes one more call, presumably to drop its own allocator state.
inline void bhkThreadMemoryRouter::Function10a1140()
{
    if (initialized) {
        {
            BSSpinLockGuard lock(g_lock33387d0);
            if (GetCurrentThreadId() == ownerThreadId) {
                Functionab3a40();
            }
            hkMemorySystem& memorySystem = GetMemorySystemabfb50();
            memorySystem.ReleaseRouter(router, initFlags);
        }
        initialized = false;
    }
}

// Shuts the router down when that has not happened yet; the members then release the string and the two allocators.
bhkThreadMemoryRouter::~bhkThreadMemoryRouter()
{
    Function10a1140();
}
