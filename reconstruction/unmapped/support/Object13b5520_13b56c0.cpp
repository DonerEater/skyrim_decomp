// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, through Object130a390.h; the pinned image listing).
// Code origin: the class is that of the merged Object13b5520.h; that 0x13b56c0 is its scalar deleting destructor comes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13b56c0 Object13b5520::`scalar deleting destructor'
// CI hash: 0x13b56c0 ??_GObject13b5520@@UEAAPEAXI@Z
// Adapted bodies: Object13b5520::~Object13b5520 from the merged reconstruction/unmapped/support/Object13b5520.cpp
#include "Object13b5520_13b56c0.h"

// emission helper, not compared: the body of the plain destructor at 0x13b5520, which that unit compares. The image has it
// again inside the scalar deleting destructor compared here, so it is defined in this file too.
Object13b5520::~Object13b5520()
{
    Detach();
}
