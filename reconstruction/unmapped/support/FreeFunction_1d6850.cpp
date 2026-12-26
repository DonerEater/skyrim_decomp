// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1d6850 Obj_1d6850::`scalar deleting destructor'
// CI hash: 0x1d6850 ??_GObj_1d6850@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "FreeFunction_1d6850.h"

// Emits the scalar deleting destructor for Obj_1d6850, deleting owned items, freeing the array, and releasing ref18.
void DeleteObj_1d6850(Obj_1d6850* object)  // emission helper, not compared
{
    delete object;
}
