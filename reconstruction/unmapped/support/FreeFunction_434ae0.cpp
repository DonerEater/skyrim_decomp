// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x434ae0 Function434ae0
// Adapted bodies: none.
#include "FreeFunction_434ae0.h"

#include <intrin.h>

// Destroys every entry in a_self, releases its referenced objects via atomic refcount updates, optionally deallocates storage, and resets size28.
void Function434ae0(SmallArray_434ae0* a_self, bool a_deallocate)
{
    if (a_self->Data() == nullptr) {
        return;
    }

    const std::uint32_t count = a_self->size28;
    Entry_434ae0* entry = a_self->Data();
    for (std::uint32_t i = 0u; i < count; ++i) {
        DestroyFixedString_434ae0(&entry->name08);
        RefObject_434ae0* const obj = entry->object00;
        if (obj != nullptr) {
            Manager_434ae0* const manager = g_manager_434ae0;
            long cur = obj->refCount0C;
            bool released = false;
            do {
                const long expected = cur;
                if (cur == 0x30000001L) {
                    // Atomically transition last reference to pending-release sentinel state.
                    cur = _InterlockedCompareExchange(&obj->refCount0C, 0x40000000L, 0x30000001L);
                    if (cur == 0x30000001L) {
                        Queue_434ae0* const queue = &manager->queue1F8;
                        EnqueueRelease_434ae0(queue, obj, queue->counter30 + 1u);
                        break;
                    }
                } else {
                    // Atomically decrement object reference count on non-terminal state.
                    cur = _InterlockedCompareExchange(&obj->refCount0C, cur - 1L, expected);
                    released = (cur == expected);
                }
            } while (!released);
        }
        ++entry;
    }

    if (a_deallocate) {
        DeallocateArray_434ae0(a_self);
    }
    a_self->size28 = 0u;
}
