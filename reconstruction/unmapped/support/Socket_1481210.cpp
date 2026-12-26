// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1481210 Socket_1481210::Socket_1481210
// Adapted bodies: none
#include "Socket_1481210.h"

// Allocates the inner socket task and holder, registers the task on a_tasks, and records the holder deleter.
Socket_1481210::Socket_1481210(TaskOwner_1481210& a_tasks, void* const& a_queue, const TextCallback_1481210& a_callback)
{
    InnerHolder_1481210* const holder = static_cast<InnerHolder_1481210*>(g_allocator_1481210.acquire(sizeof(InnerHolder_1481210)));
    {
        UniquePtr_1481210<Inner_1481210> task = MakeUnique_1481210(&ConditionalCallAt147e300, a_queue, a_callback);
        holder->ptr = task.object;
        a_tasks.Unk_00(std::move(task));
    }
    object = holder;
    release = &Release_147e400;
}
