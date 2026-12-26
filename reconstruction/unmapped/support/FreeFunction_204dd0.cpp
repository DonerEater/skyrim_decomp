// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; shared handle types from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x204dd0 Function204dd0
#include "FreeFunction_204dd0.h"

namespace
{
    struct ResolvedEntry_204dd0 : NiPointer<Target_204dd0>
    {
        // Resolves the handle of entry a_index from a_array into the base smart pointer.
        inline ResolvedEntry_204dd0(const EntryArray_204dd0& a_array, std::uint32_t a_index) :
            NiPointer<Target_204dd0>()
        {
            BSPointerHandleManagerInterface<Target_204dd0>::GetSmartPointer(
                a_array.data00[a_index].handle00, *this);
        }
    };

    struct SpinLockGuard_204dd0
    {
        SpinLock_204dd0* lock;

        // Acquires the target spin lock for the duration of this guard.
        inline explicit SpinLockGuard_204dd0(SpinLock_204dd0& a_lock) : lock(&a_lock)
        {
            AcquireSpinLock_204dd0(lock, 0);
        }

        // Releases the held spin lock when exiting scope.
        inline ~SpinLockGuard_204dd0()
        {
            if (lock != nullptr) {
                // Order the owner load before comparing with the current thread id.
                _mm_lfence();
                if (lock->owner00 == GetCurrentThreadId()) {
                    if (lock->count04 == 1) {
                        lock->owner00 = 0;
                        // Ensure the cleared owner is visible before unlocking the counter.
                        _mm_mfence();
                        // Atomically release the final recursive lock count.
                        _InterlockedCompareExchange(&lock->count04, 0, 1);
                    } else {
                        // Atomically decrement the nested recursive lock count.
                        _InterlockedDecrement(&lock->count04);
                    }
                }
            }
        }
    };
}

// Drains the global pending handle queue under its spin lock and forwards resolved entries to ProcessEntry_204dd0.
void Function204dd0(Mgr_204dd0* a_self)
{
    if (g_array_204dd0.size10 == 0) {
        return;
    }

    SpinLockGuard_204dd0 guard(g_lock_204dd0);
    for (std::uint32_t i = 0; i < g_array_204dd0.size10; ++i) {
        const ResolvedEntry_204dd0 target(g_array_204dd0, i);
        if (target) {
            ProcessEntry_204dd0(a_self, target.get(), g_array_204dd0.data00[i].data08, true);
        }
    }
    if (g_array_204dd0.data00 != nullptr) {
        g_array_204dd0.size10 = 0;
    }
}
