// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe64000 Meshe64000::~Meshe64000
// CI hash: 0xe64000 ??1Meshe64000@@QEAA@XZ
// Adapted bodies: none
#include "Meshe64000_e64000.h"

// Lets the renderer drop its copies; the lists free their memory themselves.
Meshe64000::~Meshe64000()
{
    normalCache.Release(CachedData_e64000::kVertices);
    vertexCache.Release(CachedData_e64000::kVertices);
    delete indexSet;
}
