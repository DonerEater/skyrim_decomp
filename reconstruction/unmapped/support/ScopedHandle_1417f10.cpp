// Source exposure: mixed (this project's unit for 0x1417d10; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1417f10 ScopedHandle_1417f10::`scalar deleting destructor'
// CI hash: 0x1417f10 ??_GScopedHandle_1417f10@@QEAAPEAXI@Z
#include "ScopedHandle_1417f10.h"

// guess: deletes a handle. Not compared itself: the compared function is the one that the compiler makes for it.
void Delete_1417f10(ScopedHandle_1417f10* a_handle)
{
    delete a_handle;
}
