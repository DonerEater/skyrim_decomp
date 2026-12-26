// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x703bf0 Owner703bf0::Reset
// CI hash: 0x703bf0 ?Reset@Owner703bf0@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "Owner703bf0_703bf0.h"

// Without unk10 nothing happens. The lock is only held while the objects go.
void Owner703bf0::Reset()
{
    if (unk10) {
        data->unk200 = 0;
        data->unk32F = false;
        BSSpinLockGuard guard(data->lock);
        data->lists->objects.Clear(true);
    }
}
