// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfc2c50 Functionfc2c50
// Adapted bodies: none.
#include "FreeFunction_fc2c50.h"

// Moves the task to a new state if no other thread changed it first.
static inline bool TrySetState_fc2c50(long* a_state, long a_from, long a_to)
{
    // atomic: only one thread may start the task
    const bool changed = _InterlockedCompareExchange(a_state, a_to, a_from) == a_from;
    // full fence: later reads see the new state
    _mm_mfence();
    return changed;
}

// Queues a task that is not finished and wakes the first thread; a refused task gets its old state back.
bool Functionfc2c50(IOManager_fc2c50* a_manager, IOTask_fc2c50* a_task)
{
    const long oldState = a_task->state;
    if (oldState != IOTask_fc2c50::kFinished && TrySetState_fc2c50(&a_task->state, oldState, IOTask_fc2c50::kStarting)) {
        const std::uint32_t priority = a_manager->GetPriority(a_task->id);
        if (a_manager->Enqueue(a_task->id, IOTaskPtr_fc2c50(a_task), 0)) {
            // atomic: one more task waits at this priority
            _InterlockedIncrement(&a_manager->pendingByPriority[priority]);
            // atomic: one more task waits in total
            _InterlockedIncrement(&a_manager->pendingTotal);
            a_task->state = IOTask_fc2c50::kQueued;
            SetEvent(a_manager->threads[0]->wakeEvent);
            return true;
        }
        a_task->state = oldState;
    }
    return false;
}
