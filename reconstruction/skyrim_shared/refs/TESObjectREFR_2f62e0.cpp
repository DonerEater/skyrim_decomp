// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f62e0 TESObjectREFR::Function2f62e0
// CI hash: 0x2f62e0 ?Function2f62e0@TESObjectREFR@@QEBA_NPEBUNiAVObject@@AEAM1@Z
// Adapted bodies: none
#include "TESObjectREFR_2f62e0.h"

// Gives the first two angles of the object's world rotation; false if they are not unique.
bool TESObjectREFR::Function2f62e0(const NiAVObject* a_object, float& a_y, float& a_x) const
{
    float z;
    return a_object->world.rotate.ToEulerAngles(a_x, a_y, z);
}
