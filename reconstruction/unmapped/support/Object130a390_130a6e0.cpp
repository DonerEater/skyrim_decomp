// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, through Object130a390.h; the pinned image listing).
// Code origin: the class is that of the merged Object130a390.h; that 0x130a6e0 is its scalar deleting destructor comes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x130a6e0 Object130a390::`scalar deleting destructor'
// CI hash: 0x130a6e0 ??_GObject130a390@@UEAAPEAXI@Z
// Adapted bodies: Object130a390::~Object130a390 from the merged reconstruction/unmapped/support/Object130a390.cpp
#include "Object130a390_130a6e0.h"

// emission helper, not compared: the body of the plain destructor at 0x130a390, which that unit compares. The image has it
// again inside the scalar deleting destructor compared here, so it is defined in this file too.
Object130a390::~Object130a390()
{
    Detach();
}
