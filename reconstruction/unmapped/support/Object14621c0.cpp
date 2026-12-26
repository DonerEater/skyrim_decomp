// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the class follows Object130a390 of the merged unit unmapped/support/Object130a390, whose bases it shares.
// Adapted bodies: the destructor, from Object130a390::~Object130a390 (reconstruction/unmapped/support/Object130a390.cpp, this repository, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x14621c0 Object14621c0::~Object14621c0
// CI hash: 0x14621c0 ??1Object14621c0@@UEAA@XZ
#include "Object14621c0.h"

// Detaches from the peer first, before the members are destroyed.
Object14621c0::~Object14621c0()
{
    Detach();
}
