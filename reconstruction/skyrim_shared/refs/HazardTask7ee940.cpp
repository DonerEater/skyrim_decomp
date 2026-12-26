// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7ee940 HazardTask7ee940::Function7ee940
// CI hash: 0x7ee940 ?Function7ee940@HazardTask7ee940@@QEBAXXZ
// Adapted bodies: the manager form of HandleManager17ebe0 in BSPointerHandleLookup.h; the compared body is original
#include "HazardTask7ee940.h"

// Ends the hazard the record names, if it still exists.
void HazardTask7ee940::Function7ee940() const
{
    const HazardHandle5c8c10 handle = hazard;
    const HazardRefPtr5c8c10 target(handle);
    if (target) {
        target->Function7eec00();
    }
}
