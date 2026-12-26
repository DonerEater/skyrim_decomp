// Source exposure: mixed (this project's unit for 0x19bbb0; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0xfc2aa0 BSTaskManager::~BSTaskManager
#include "BSTaskManager_fc2aa0.h"

// Stops the threads and deletes them.
BSTaskManager::~BSTaskManager()
{
    for (std::uint32_t i = 0; i < threadCount; ++i) {
        threads[i]->Stop();
        delete threads[i];
    }
    FreeBlock(threads);
    FreeBlock(threadData);
}
