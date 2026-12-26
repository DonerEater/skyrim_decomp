// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image and community function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original reconstruction of an IO task cancellation loop.
// Functionfc2e10, IOManager_fc2e10, Task_fc2e10, SmartPtr_fc2e10 and referenced helpers: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0xfc2e10 Functionfc2e10

#include "FreeFunction_fc2e10.h"

// Cancels a queued or active IO task and waits while it is in an intermediate state.
void Functionfc2e10(IOManager_fc2e10* a_self, Task_fc2e10* a_task, void* a_arg) {
    SmartPtr_fc2e10 task(a_task);
    g_flag_fc2e10 = 0;

    bool done = false;
    while (!done) {
        // Full memory fence before reading the shared task state.
        _mm_mfence();
        switch (task.ptr->state) {
            case 0:
                if (task.ptr->TryTransitionState(0, 6)) {
                    task.ptr->OnCancel(0, a_arg);
                    done = true;
                }
                break;
            case 1:
                if (task.ptr->TryTransitionState(1, 6)) {
                    RemoveTask_fc2e10(a_self, task.ptr);
                    task.ptr->OnCancel(1, a_arg);
                    done = true;
                }
                break;
            case 2:
            case 3:
            case 4: {
                std::uint32_t zero = 0;
                WaitTask_fc2e10(&a_self->waitQueue40, &zero);
                // Yield spin-wait pipeline while waiting for task state change.
                _mm_pause();
                break;
            }
            case 5:
                if (task.ptr->TryTransitionState(5, 6)) {
                    task.ptr->OnCancel(5, a_arg);
                    done = true;
                }
                break;
            case 6:
                done = true;
                break;
            default:
                done = true;
                break;
        }
    }
}
