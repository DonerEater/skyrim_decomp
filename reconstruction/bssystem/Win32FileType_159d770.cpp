// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x159d770 Win32FileType_159d770::Open
// CI hash: 0x159d770 ?Open@Win32FileType_159d770@@QEAA_NXZ
// Adapted bodies: none.
#include "Win32FileType_159d770.h"

// Has the contents of the file read the first time and goes back to its start; false when the read left it empty.
bool Win32FileType_159d770::Open()
{
    bool filled = true;
    if (state == 0 && !started) {
        GetSystemUtility159d770()->GetSaveDataUtility()->StartRead(this);
        started = true;
        filled = size174 != 0;
    }
    position = 0;
    return filled;
}
