// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the sibling TESPackage::IsTargetAtLocation (f4blk_140710000_c_f2.cpp:121); its closer counterpart (f4blk_140710000_c_f5.cpp:198) was read after the match, names from it are labelled; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_c_f2.cpp:121
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_c_f5.cpp:198
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x49c240 TESPackage::IsTargetAtSecondLocation
// Adapted bodies: TESPackage::IsTargetAtSecondLocation (from TESPackage::IsTargetAtLocation of momusdigital/f4_decomp, CC0-1.0); TESPackage::GetProcedureDataPointer (merged skyrim/ai/TESPackage_4972b0.cpp, original there)
#include "TESPackage_49c240.h"

// True when both places are the same interior cell, or both lie outside in the same world.
inline bool IsSameSpace(const TESObjectCELL* a_cell, const TESWorldSpace* a_world, const TESObjectCELL* a_otherCell, const TESWorldSpace* a_otherWorld)
{
    if (a_cell) {
        return a_cell == a_otherCell;
    }
    return !a_otherCell && a_world == a_otherWorld;
}

// True when the actor's current target is at the second location of the package: inside the location's trigger if it has one,
// else in the same interior cell or world and, seen from above, within the radius. A negative radius stands for the
// package's own radius, then the size of the location's reference, then the default radius.
bool TESPackage::IsTargetAtSecondLocation(Actor* a_actor, float a_radius)
{
    if (!a_actor) {
        return false;
    }
    const RefrPointer    targetPointer(a_actor->GetCurrentTarget());
    TESObjectREFR* const target = targetPointer.get();
    if (!target) {
        return false;
    }
    TESWorldSpace* const targetWorld = target->GetWorldSpace();
    TESObjectCELL*       targetCell = target->parentCell;
    if (targetCell && !targetCell->IsInteriorCell()) {
        targetCell = nullptr;
    }
    TESWorldSpace* const locationWorld = GetLocationWorld(a_actor);
    TESObjectCELL*       locationCell = GetLocationCell(a_actor);
    if (locationCell && !locationCell->IsInteriorCell()) {
        locationCell = nullptr;
    }
    if (!IsSameSpace(locationCell, locationWorld, targetCell, targetWorld)) {
        return false;
    }

    PackageLocation* const location = static_cast<PackageLocation*>(GetProcedureDataPointer());
    bool                   insideTrigger = false;
    if (location && location->IsRefAtLocationTrigger(a_actor, target, insideTrigger)) {
        return insideTrigger;
    }

    if (a_radius < 0.0f) {
        std::int32_t radius = GetLocationRadius();
        if (!radius && location) {
            TESObjectREFR* const locationRef = GetSecondLocationReference(a_actor);
            if (locationRef) {
                radius = static_cast<std::int32_t>(locationRef->Function2eeba0());
            }
        }
        a_radius = radius > 0 ? static_cast<float>(radius) : g_minLocationRadius.value.f;
    }

    bool result = false;
    if (static_cast<float>(GetSecondLocationCoord(a_actor).GetXYDistance(target->data.location)) <= a_radius) {
        result = true;
    }
    return result;
}
