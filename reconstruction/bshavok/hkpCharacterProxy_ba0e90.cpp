// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkClass_b05680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba0e90 hkpCharacterProxy::CalcContentStatistics
// Adapted bodies: none.
#include "hkpCharacterProxy_ba0e90.h"

// Reports the contact points, the bodies, the phantoms and the listeners.
void hkpCharacterProxy::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const
{
    AddArray(a_collector, g_str_19faed0, manifold);
    AddArray(a_collector, g_str_19faee0, bodies);
    AddArray(a_collector, g_str_19faed0, phantoms);
    AddArray(a_collector, g_str_19faef0, listeners);
}
