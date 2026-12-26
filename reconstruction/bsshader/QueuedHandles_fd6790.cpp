// Source exposure: mixed (the executable's RTTI, CrashLogger PDB names, community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfd6790 BSTextureDB::QueuedHandles::QueuedHandles
// CI hash: 0xfd6790 ??0QueuedHandles@BSTextureDB@@QEAA@EPEAX@Z
// Adapted bodies: none.
#include "QueuedHandles_fd6790.h"

// Starts with an empty queue.
BSTextureDB::QueuedHandles::QueuedHandles(std::uint8_t a_priority, void* a_parent) :
    BSQueuedResourceCollection(a_priority, a_parent)
{
}
