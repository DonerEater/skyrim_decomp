// Source exposure: mixed (the pinned image listing and its run-time type information; through hkArrayUtil.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0x10d3390 hkpHeightFieldAgent::hkpHeightFieldAgent
// CI hash: 0x10d3390 ??0hkpHeightFieldAgent@@QEAA@AEBUhkpCdBody@@0AEBUhkpCollisionInput@@PEAVhkpContactMgr@@@Z
// Adapted bodies: none
#include "hkpHeightFieldAgent_10d3390.h"

#include "hkArrayResize.h"

// One contact point per sphere of the convex body, none of them made yet; without a contact manager there are none.
hkpHeightFieldAgent::hkpHeightFieldAgent(const hkpCdBody& a_bodyA, const hkpCdBody&, const hkpCollisionInput&, hkpContactMgr* a_manager) :
    hkpCollisionAgent(a_manager),
    contactPointIds(nullptr)
{
    if (a_manager) {
        // the shared declaration of the call is not const
        hkpShape* const    shape = const_cast<hkpShape*>(a_bodyA.shape);
        const std::int32_t sphereCount = static_cast<hkpSphereRepShape*>(shape)->GetNumCollisionSpheresImpl();
        hkArrayResize::Reserve(contactPointIds, sphereCount);
        hkArrayResize::FillTo(contactPointIds, sphereCount, kInvalidContactPoint);
    }
}
