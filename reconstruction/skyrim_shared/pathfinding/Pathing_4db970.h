// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// ActorCollector4db970: GUESS(low); the unit is filed under Pathing, but the listing does not show whose member the function is
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80, a_out: STANDIN GUESS(low); as in skyrim_shared/saveload/HandleManager18ff80_442be0.h
// BSPathingAvoidNode: CRASHLOGGER_PDB(59818@2026.10.24)
// point1, point2, BSPathingAvoidNode::radius, cost: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// nodeType: GUESS(low); as in the solved unit BSPathingAvoidNode_11fe7f0.h
// Function4db970, unk0C, a_handle, a_point, a_nodeRadius, a_cost, center, nodes, skippedActor, extraRadius, extraReach, actor, distanceSquared, actorRadius, reach: GUESS(low)
#pragma once

#include "Pathing.h"
#include "BGSWorldLocation.h"

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // Looks an object up by its handle; false when there is none.
    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

// A place that paths should keep away from.
class BSPathingAvoidNode
{
public:
    // Makes a node around one point.
    BSPathingAvoidNode(const NiPoint3& a_point, float a_nodeRadius, float a_cost) :
        point1(a_point), radius(a_nodeRadius), cost(a_cost), nodeType(0)
    {
    }

    NiPoint3      point1;    // 00
    NiPoint3      point2;    // 0C
    float         radius;    // 18
    float         cost;      // 1C
    std::uint32_t nodeType;  // 20
};
static_assert(sizeof(BSPathingAvoidNode) == 0x24, "BSPathingAvoidNode size");

// guess: gathers the actors near a point as nodes to avoid.
class ActorCollector4db970
{
public:
    bool Function4db970(const BSPointerHandle<Actor>& a_handle);

    NiPoint3                      center;        // 00
    std::uint32_t                 unk0C;         // 0C
    BSTArray<BSPathingAvoidNode>* nodes;         // 10
    const Actor*                  skippedActor;  // 18
    float                         extraRadius;   // 20
    float                         extraReach;    // 24
};
static_assert(sizeof(ActorCollector4db970) == 0x28, "ActorCollector4db970 size");
