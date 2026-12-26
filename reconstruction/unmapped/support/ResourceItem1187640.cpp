// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1187640 ResourceItem1187640::~ResourceItem1187640
// CI hash: 0x1187640 ??1ResourceItem1187640@@UEAA@XZ
// Adapted bodies: none.
#include "ResourceItem1187640.h"

// Detaches this item from its owner list while holding the owner lock, then lets member and base destructors run.
ResourceItem1187640::~ResourceItem1187640()
{
    if (owner)
    {
        ReleaseBuffers();
        Locker1187640 locker(&owner->lock);
        if (next)
        {
            Remove();
        }
    }
}
