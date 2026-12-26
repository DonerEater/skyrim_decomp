// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfe9fe0 StatePair::IsActive
// CI hash: 0xfe9fe0 ?IsActive@StatePair@@QEBA_NXZ
// Adapted bodies: none
#include "StatePair_fe9fe0.h"

// One active source is enough. A missing source is not active.
bool StatePair::IsActive() const
{
    bool result = false;
    if (first) {
        result = first->GetState() == kActive;
    }
    if (second) {
        result |= second->GetState() == kActive;
    }
    return result;
}
