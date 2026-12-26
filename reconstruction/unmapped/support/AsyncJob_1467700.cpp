// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1467700 AsyncJob_1467700::AsyncSlot01
// Adapted bodies: none
#include "AsyncJob_1467700.h"

// Returns the progress, or 1 once flag11 is set.
float AsyncJob_1467700::AsyncSlot01()
{
    return flag11 ? 1.0f : progress;
}
