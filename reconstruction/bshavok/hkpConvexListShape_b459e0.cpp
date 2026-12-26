// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB names through hkpSphereShape.h; the sibling decompilation, more CrashLogger PDB names and sibling-build symbol names through hkStatisticsCollector.h; the Fallout 3 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb459e0 hkpConvexListShape::CalcContentStatistics
// CI hash: 0xb459e0 ?CalcContentStatistics@hkpConvexListShape@@UEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Adapted bodies: none
#include "hkpConvexListShape_b459e0.h"

#include "bshavok/hkStatisticsCollector.h"
#include "unmapped/support/Data3262090.h"

// Reports the array of child shapes, then every child, then the base object, whose class description is the object at 0x3262090.
void hkpConvexListShape::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const
{
    a_collector->AddArray(g_childPointersName, childShapes);
    for (std::int32_t i = 0; i < childShapes._size; ++i) {
        a_collector->addChildObject(nullptr, childShapes._data[i], nullptr);
    }
    hkReferencedObject::CalcContentStatistics(a_collector, reinterpret_cast<const hkClass*>(&g_3262090));
}
