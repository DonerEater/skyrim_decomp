// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, through Object130a390.h; the pinned image listing).
// Code origin: the class is that of the merged Object130cb40.h; that 0x130dca0 is its scalar deleting destructor comes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x130dca0 Object130cb40::`scalar deleting destructor'
// CI hash: 0x130dca0 ??_GObject130cb40@@UEAAPEAXI@Z
// Adapted bodies: Object130cb40::~Object130cb40 from the merged reconstruction/unmapped/support/Object130cb40.cpp
#include "Object130cb40_130dca0.h"

// emission helper, not compared: the body of the plain destructor at 0x130cb40, which that unit compares. The image has it
// again inside the scalar deleting destructor compared here, so it is defined in this file too.
Object130cb40::~Object130cb40()
{
    Detach();
}
