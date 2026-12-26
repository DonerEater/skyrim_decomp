// Source exposure: mixed (the pinned image listing and its run-time type information; through hkArray.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xc881f0 createAgent<hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>>
// CI hash: 0xc881f0 ??$createAgent@V?$hkpSymmetricAgentLinearCast@VhkpMultiSphereTriangleAgent@@@@@@YAPEAVhkpCollisionAgent@@AEBUhkpCdBody@@0AEBUhkpCollisionInput@@PEAVhkpContactMgr@@@Z
// Adapted bodies: none
#include "hkpSymmetricAgentLinearCast_c881f0.h"

// The agent for a triangle as the first body: it sees the two bodies swapped.
template hkpCollisionAgent* createAgent<hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>>(const hkpCdBody&, const hkpCdBody&, const hkpCollisionInput&, hkpContactMgr*);
