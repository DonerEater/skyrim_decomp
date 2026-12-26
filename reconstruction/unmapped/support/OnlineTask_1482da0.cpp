// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1482da0 OnlineTask_1482da0::AsyncSlot00
// CI hash: 0x1482da0 ?AsyncSlot00@OnlineTask_1482da0@@UEAAXXZ
// Adapted bodies: none
#include "OnlineTask_1482da0.h"

// Ends the job with an error and gives up its operation.
void OnlineTask_1482da0::AsyncSlot00()
{
    Slot05(kCancelled);
    operation.AsyncSlot00();
}
