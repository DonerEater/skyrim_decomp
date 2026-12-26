// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd17a90 Ownerd17a90::SetValue
// CI hash: 0xd17a90 ?SetValue@Ownerd17a90@@QEAAXPEAUEnvironment_d17a90@@PEBUSource_d17a90@@@Z
// Adapted bodies: none
#include "Ownerd17a90_d17a90.h"

// Stores a value under the well-known name in the members of this object.
void Ownerd17a90::SetValue(Environment_d17a90* a_env, const Source_d17a90* a_value)
{
    void* const& name = a_env->names->unk278;
    PropertyFlags_d17a90 flags;
    Members_d17a90* target = &members;
    target->SetMember(a_env, &name, Value_d17a90(a_value), flags);
}
