// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names, through FreeFunction_e70130.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Recipe reason: the guard object leaves no unwind data in the image, as in the merged FreeFunction_e70130.cpp and FreeFunction_1195520.cpp.
// 0xde86b0 Ownerde86b0::Functionde86b0
// Adapted bodies: none
#include "Ownerde86b0_de86b0.h"

// Runs the set's function (presumably clears the set) while holding the lock.
void Ownerde86b0::Functionde86b0()
{
    GLock::Locker guard(&lock);
    entries.Functionde83d0();
}
