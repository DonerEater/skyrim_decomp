// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through KinectMenu_5b8350.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// CompareMenuDepth, a_first, a_second: GUESS(low)
#pragma once

#include "../../unmapped/support/KinectMenu_5b8350.h"

// Compares two entries of the list of open menus by the depth they are drawn at: 1 when the first is higher, -1 when
// the second is, 0 when they are level.
int CompareMenuDepth(const IMenu* const& a_first, const IMenu* const& a_second);  // compared: 0x116bed0
