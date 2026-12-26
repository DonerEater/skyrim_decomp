// Source exposure: mixed (the pinned image listing and its run-time type information; through hkArrayUtil.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xc89310 hkpMultiRayConvexAgent::hkpMultiRayConvexAgent
// CI hash: 0xc89310 ??0hkpMultiRayConvexAgent@@QEAA@AEBUhkpCdBody@@0AEBUhkpCollisionInput@@PEAVhkpContactMgr@@@Z
// Adapted bodies: none
#include "hkpMultiRayConvexAgent_c89310.h"

#include "hkArrayResize.h"

// One contact point per ray, none of them made yet.
hkpMultiRayConvexAgent::hkpMultiRayConvexAgent(const hkpCdBody& a_bodyA, const hkpCdBody&, const hkpCollisionInput&, hkpContactMgr* a_manager) :
    hkpIterativeLinearCastAgent(a_manager),
    contactPointIds(contactPointStorage, 0, hkArray<std::uint16_t>::kDontDeallocate | kInlineCapacity)
{
    const std::int32_t rayCount = reinterpret_cast<const AgentMultiRayShape*>(a_bodyA.shape)->rayCount;
    hkArrayResize::Reserve(contactPointIds, rayCount);
    contactPointIds._size = rayCount;
    for (std::int32_t i = 0; i < rayCount; ++i) {
        contactPointIds._data[i] = kInvalidContactPoint;
    }
}
