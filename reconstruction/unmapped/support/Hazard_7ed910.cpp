// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x7ed910 Hazard::Hazard
// CI hash: 0x7ed910 ??0Hazard@@QEAA@PEAVBGSHazard7ed910@@PEAVTESObjectCELL2d6f80@@AEBUNiPoint3@@PEBI@Z
#include "Hazard_7ed910.h"

// guess: makes a hazard and puts it at a place in a cell.
Hazard::Hazard(BGSHazard7ed910* a_object, TESObjectCELL2d6f80* a_cell, const NiPoint3& a_position, const std::uint32_t* a_ownerHandle) :
    ownerHandle(0),
    age(0.0F),
    lifetime(0.0F),
    targetTimer(0.0F),
    radius(0.0F),
    magnitude(0.0F),
    hazard(a_object),
    flags(0)
{
    formType = kPlacedHazard;
    Function2f0c00(a_object);
    Function2f0ef0(a_position);
    ownerHandle = a_ownerHandle ? *a_ownerHandle : g_null219e55c;
    Function300c90(a_ownerHandle);
    if (a_cell) {
        a_cell->Function2d6f80(this, false);
    }
    lifetime = a_object->lifetime;
}
