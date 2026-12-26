// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1462140 Operation1462140::~Operation1462140
// CI hash: 0x1462140 ??1Operation1462140@@QEAA@XZ
// Adapted bodies: none.
#include "Operation1462140_1462140.h"

// Cancels the operation when it still has a target.
Operation1462140::~Operation1462140()
{
    LockedTarget1462140 locked = handle.Lock();
    if (Target1462140* const target = locked.target) {
        target->Cancel();
        target->Finish();
    }
}
