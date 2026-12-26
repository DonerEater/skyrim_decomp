// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbf86f0 JobQueue_bf86f0::~JobQueue_bf86f0
// Adapted bodies: none
#include "JobQueue_bf86f0.h"

// Releases the queue data block, any owned queue items, and embedded arrays and locks.
JobQueue_bf86f0::~JobQueue_bf86f0()
{
    delete queueData;
    if (ownsItems != 0) {
        for (std::int32_t i = 0; i < numItems; ++i) {
            delete items[i];
        }
    }
}
