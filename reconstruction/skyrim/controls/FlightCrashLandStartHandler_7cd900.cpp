// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the New Vegas sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7cd900 FlightCrashLandStartHandler::ExecuteHandler
// CI hash: 0x7cd900 ?ExecuteHandler@FlightCrashLandStartHandler@@UEAA_NAEAVActor@@AEBVBSFixedString@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f60000_c_f4_mnipoint3.cpp:275
// Adapted bodies: the steps of executeHandler, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f60000_c_f4_mnipoint3.cpp:275 (CC0-1.0)
#include "FlightCrashLandStartHandler_7cd900.h"

constexpr std::uint16_t kNoFavorAllowed = 0x10;

extern ProcessLists* g_processLists219e570;     // data at 0x219e570
extern const char*   g_crashEffectFile20b8b28;  // data at 0x20b8b28
extern const char    g_dragonBoneName193b3d8[];  // data at 0x193b3d8

// The heading to take at the end of the path, seen from the goal's own place.
inline float GetTargetAngle(const BSPathingGoal& a_goal)
{
    return GetTargetAngle11cb160(a_goal, a_goal.location);
}

// Puts the dragon where its path ends, takes the crash zone it lands on out of the places a follower may be sent to, and shows the dust and debris of the impact.
bool FlightCrashLandStartHandler::ExecuteHandler(Actor& a_actor, const BSFixedString&)
{
    BSTSmartPointer<BSPathingRequest> request;
    a_actor.GetPathingRequest6a5bc0(request);
    if (request && request->GetType() == PathingRequestFlyLand::Function4f6ed0()) {
        const PathingRequestFlyLand* const landing = static_cast<const PathingRequestFlyLand*>(request.get());
        a_actor.SetPosition2f0ef0(landing->groundPoint);
        a_actor.SetRotation(NiPoint3(0.0f, 0.0f, GetTargetAngle(landing->goal)));
        const BSPointerHandle<TESObjectREFR> handle = landing->landingRef;
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> marker(handle);
        if (marker && marker->IsDragonCrashZoneMarker2e66e0()) {
            marker->SetInGameFlag1e6b60(kNoFavorAllowed, true);
        }
    }

    BSTerrainEffect* const effect = new BSTerrainEffect();
    const std::uint32_t    group = a_actor.GetCollisionFilterInfo().GetGroup();
    const char* const      fileName = g_crashEffectFile20b8b28;
    if (effect->SetupTerrainEffect(fileName, a_actor.CreateRefHandle(), group)) {
        NiPointer<NiAVObject> bone;
        if (effect->model) {
            bone = NiAVObject::GetBoneFromName(effect->model, BSFixedString(g_dragonBoneName193b3d8), true);
            if (bone) {
                effect->SetFollowNode(bone.get());
            }
        }
        g_processLists219e570->AddEffect(effect);
    } else {
        delete effect;
    }
    return true;
}
