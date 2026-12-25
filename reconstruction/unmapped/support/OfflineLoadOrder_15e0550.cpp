// Source exposure: mixed (the pinned image listing, its RTTI names; function names from the CrashLogger PDB table).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15e0550 OfflineLoadOrder::~OfflineLoadOrder
// CI hash: 0x15e0550 ??1OfflineLoadOrder@@UEAA@XZ
// Adapted bodies: none
#include "OfflineLoadOrder_15e0550.h"

// Releases the object at unk58 and empties the entries; the base destructor follows.
OfflineLoadOrder::~OfflineLoadOrder()
{
    Release_15e6ae0(unk58);
    entries.Clear();
}
