// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x837e0 g_locationParams20b1728 (initializer)
// CI hash: 0x837e0 ??__Eg_locationParams20b1728@@YAXXZ
// 0x84cf0 g_markerParams20b1d50 (initializer)
// CI hash: 0x84cf0 ??__Eg_markerParams20b1d50@@YAXXZ
// Adapted bodies: none.
#include "BGSProcedureParamInfo_837e0.h"

// A procedure that only needs to know where.
BGSProcedureParamInfo g_locationParams20b1728[1] = {
    { locationName, QInstanceS<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>(), true }
};

// A procedure that only needs a marker.
BGSProcedureParamInfo g_markerParams20b1d50[1] = {
    { markerName, QInstanceS<IAITarget, BGSPackageDataRef>(), true }
};
