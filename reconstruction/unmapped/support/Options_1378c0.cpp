// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's RTTI; unmapped/support/FilterSideBar_143470.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x143470 (reconstruction/unmapped/support/FilterSideBar_143470.h, .cpp).
// 0x1378c0 Options::~Options
// CI hash: 0x1378c0 ??_GOptions@@UEAAPEAXI@Z
// FilterSideBar, FilterSideBar::~FilterSideBar: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included unmapped/support/FilterSideBar_143470.h
// Adapted bodies: adapted from this project's reconstruction of 0x143470 (reconstruction/unmapped/support/FilterSideBar_143470.cpp).
#include "Options_1378c0.h"

// Releases the widget before the two lists and the base part are torn down.
Options::~Options()
{
    ReleaseSideBarWidget(widget);
}
