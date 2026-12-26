// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the destructor follows the merged SideBar::~SideBar in unmapped/support/SideBar_134c00.cpp, and the class follows skyrim/interface/Options_1606c50.h of pull request 4082 at 94f73a4b0a, same contributor, CC0-1.0; the members are those of the merged skyrim/interface/Options.h and UI_page.h
// SPDX-License-Identifier: CC0-1.0
// 0x16053c0 Options::~Options
// CI hash: 0x16053c0 ??1Options@@UEAA@XZ
// Adapted bodies: Options::~Options, shaped like SideBar::~SideBar in unmapped/support/SideBar_134c00.cpp
#include "Options_16053c0.h"

// Hands the bar to its release function; the two lists and the base follow by themselves.
Options::~Options()
{
    Free5e6ae0(bar);
}
