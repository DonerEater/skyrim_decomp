// Source exposure: mixed (this project's unit for 0x804430; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x7f71c0 Matches_7f71c0
#include "FreeFunction_7f71c0.h"

bool Matches_7f71c0(const void*, const BSPointerHandle<Projectile_804430>& a_handle, const Query_804430& a_query)
{
    return Equal_804430()(a_handle, a_query);
}
