// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7197d0 AIProcess::ProcessWanderOneHour_High
// CI hash: 0x7197d0 ?ProcessWanderOneHour_High@AIProcess@@QEAA_NPEAVActor@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e50000_f_f4.cpp:173
// Adapted bodies: the steps of ProcessWanderOneHour_High, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e50000_f_f4.cpp:173 (CC0-1.0)
#include "AIProcess_7197d0.h"

extern Pathing*        g_pathing31df208;      // data at 0x31df208
extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8

// Sends a wandering actor to a point near the place its package names. Always returns false.
bool AIProcess::ProcessWanderOneHour_High(Actor* a_actor)
{
    constexpr std::int32_t kWander = 1;
    constexpr float        kMinRadius = 32.0f;
    constexpr float        kGoalRadius = 100.0f;

    if (!a_actor->parentCell) {
        return false;
    }
    TESPackage* const package = GetPackageThatIsRunning();
    if (!package) {
        return false;
    }
    if (package->procedureType != kWander) {
        AddToProcedureIndexRunning(a_actor, -1);
    }

    NiPoint3       point = package->GetLocationCoord49a190(a_actor);
    TESObjectCELL* cell = a_actor->parentCell;
    if (!cell) {
        TESDataHandler* const dataHandler = g_dataHandler219ded8;
        cell = dataHandler->CreateCellAtPosition(point.x, point.y, a_actor->GetWorldSpace(), false);
    }

    BSPathfindingTemporary<PathingRequestClosePoint> request;
    request.start.location = g_pathing31df208->MakeLocation4d7300(point, cell);
    request.minRadius = kMinRadius;
    request.maxRadius = static_cast<float>(package->GetLocationRadius(a_actor));
    g_pathing31df208->FindClosePoint4d7d70(BSTSmartPointer<PathingRequestClosePoint>(&request), point);

    if (a_actor->state.IsSittingOrSleeping()) {
        StopInteractingIfAllowed722280(a_actor);
    }
    TESObjectCELL* const goalCell = a_actor->parentCell;
    a_actor->SetPathfindingGoal6a57e0(point, goalCell, a_actor->GetWorldSpace(), kGoalRadius, nullptr);
    return false;
}
