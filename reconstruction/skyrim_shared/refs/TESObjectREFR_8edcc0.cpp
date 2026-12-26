// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8edcc0 TESObjectREFR_8edcc0::CreatePath
// Adapted bodies: none.
#include "TESObjectREFR_8edcc0.h"

// Builds a path for the owner towards the object, prepares it and sets its speed.
PathBase_8edcc0* TESObjectREFR_8edcc0::CreatePath(PathOwner_8edcc0* a_owner,
                                                   TargetRef_8edcc0* a_target, std::uint32_t a_speed)
{
    PathTarget_8edcc0 target(a_target->GetHandle_2f60c0());
    PathBase_8edcc0* path = new TargetPath_8edcc0(a_owner, target);
    path->Prepare_8da190();
    path->SetSpeed_8d95e0(a_speed);
    return path;
}
