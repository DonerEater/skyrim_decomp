// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6e0210 PackageHolder6e0210::Reset
// Adapted bodies: none
#include "PackageHolder6e0210_6e0210.h"

// The holder stays locked meanwhile.
void PackageHolder6e0210::Reset(void* a_source)
{
    const BSSpinLockGuard guard(lock);
    PackageEvent6e0210    event = { a_source, this };
    Notify6e0e60(package ? package->Unk02() : nullptr, &event);
    if (package) {
        package->Unk04();
    }
    SetData6e0f50(nullptr);
    unk20 = -1.0f;
    unk1C = -1;
    unk24 = 0;
    unk28 = 0;
    unk18 = 0;
}
