// Source exposure: mixed (the pinned image listing; names and declarations from the sibling decompilation and CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionb3ca00, g_text19e76b0, a_host, a_collector: GUESS(low)
// Hostb3ca20, target: from unmapped/wrappers/FreeFunction_b3ca20.h, labelled there; the function next to this one, which reads the same kind of holder
// hkStatisticsCollectorD543, addChildObject: from bshavok/Globals_b417d0.h, labelled there
#pragma once

#include "FreeFunction_b3ca20.h"
#include "bshavok/Globals_b417d0.h"

// The name under which the object is reported.
extern const char g_text19e76b0[];  // external: 0x19e76b0

// Reports the object of a holder to a statistics collector as a child object.
void Functionb3ca00(void*, const Hostb3ca20* a_host, void*, hkStatisticsCollectorD543* a_collector);  // compared: 0xb3ca00
