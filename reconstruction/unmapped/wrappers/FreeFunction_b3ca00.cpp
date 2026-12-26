// Source exposure: mixed (the pinned image listing; names and declarations from the sibling decompilation and CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// Adapted bodies: none
// 0xb3ca00 Functionb3ca00
#include "FreeFunction_b3ca00.h"

// Reports the object of a holder to a statistics collector as a child object, without a class description.
void Functionb3ca00(void*, const Hostb3ca20* a_host, void*, hkStatisticsCollectorD543* a_collector)
{
    a_collector->addChildObject(g_text19e76b0, a_host->target, nullptr);
}
