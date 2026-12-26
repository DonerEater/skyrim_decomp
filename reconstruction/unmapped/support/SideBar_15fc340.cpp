// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the class and the destructor body are those of the merged unit unmapped/support/SideBar_134c00 (0x134c00, the deleting destructor of this class); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15fc340 SideBar::~SideBar
// CI hash: 0x15fc340 ??1SideBar@@UEAA@XZ
// Adapted bodies: SideBar::~SideBar, from the merged unit unmapped/support/SideBar_134c00
#include "SideBar_15fc340.h"

// The complete destructor: releases field58, then fieldD0, vec68 and the base go on their own.
SideBar::~SideBar()
{
    Free5e6ae0(field58);
}
