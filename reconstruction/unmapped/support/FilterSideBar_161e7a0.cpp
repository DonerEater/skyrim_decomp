// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the class and the destructor body are those of the merged unit unmapped/support/FilterSideBar_143470 (0x143470, the deleting destructor of this class); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x161e7a0 FilterSideBar::~FilterSideBar
// CI hash: 0x161e7a0 ??1FilterSideBar@@UEAA@XZ
// Adapted bodies: FilterSideBar::~FilterSideBar, from the merged unit unmapped/support/FilterSideBar_143470
#include "FilterSideBar_161e7a0.h"

// The complete destructor: releases the side bar's widget, then the entry storage and the base go on their own.
FilterSideBar::~FilterSideBar()
{
    ReleaseSideBarWidget(widget);
}
