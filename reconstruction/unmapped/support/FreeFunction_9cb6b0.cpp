// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9cb6b0 Function9cb6b0
// Adapted bodies: none
#include "FreeFunction_9cb6b0.h"

// Marks a waited key complete, decrements the remaining counter, and resumes and clears all waiting script stacks when it reaches zero.
void Function9cb6b0(LatentWait_9cb6b0* a_self, std::uint32_t a_key)
{
    MapEntry_9cb6b0* entry = a_self->map28.Find(a_key);
    if (entry && !entry->flag04) {
        bool done = true;
        NoOpFunctor_9cb6b0 functor;
        a_self->map28.SetAt_1c5ad0(a_key, done, functor);
        if (a_self->remaining50 != 0u) {
            --a_self->remaining50;
        }
    }

    if (a_self->remaining50 == 0u) {
        for (std::uint32_t i = 0u; i < a_self->waiters08.size10; ++i) {
            Waiter_9cb6b0& waiter = a_self->waiters08.data00[i];
            VM_9cb6b0* vm = waiter.vm08.ptr00;
            vm->ReturnFromLatent_158(waiter.stackId00, ScriptVar_9cb6b0(true));
        }
        a_self->waiters08.Clear();
    }
}
