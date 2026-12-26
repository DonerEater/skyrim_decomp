// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1145b10 HkpObj_1145b10::BuildFromHull
// Adapted bodies: none
#include "HkpObj_1145b10.h"

// Extracts hull geometry into temporary arrays and builds the target representation.
void HkpObj_1145b10::BuildFromHull(HkpConvexHull_1145b10* a_hull)
{
    HkpHullData_1145b10 hullData;
    a_hull->Extract(nullptr, &hullData);
    Build(&hullData, &g_defaultParams_1145b10, -1, false, true);
}
