// Source exposure: mixed (CrashLogger PDB names, 2013 map names and further sources through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the queue has the behaviour of 0x107a3a0 (leaves/ObjectArenaDtor_01).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14ae780 QueueDeleter14ae780::operator()
// CI hash: 0x14ae780 ??RQueueDeleter14ae780@@QEBAXPEAVQueue14ae780@@@Z
// Adapted bodies: none.
#include "QueueDeleter14ae780_14ae780.h"

// Destroys a queue with all its entries; a missing one is allowed.
// noexcept: the unwind table of the function ends an exception from any of its calls in a terminate state.
void QueueDeleter14ae780::operator()(Queue14ae780* a_queue) const noexcept
{
    delete a_queue;
}
