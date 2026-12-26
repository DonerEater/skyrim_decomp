// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkbBlenderGenerator_b01840.h, bshavok/hkbBlenderGenerator.h and hkbContext_b01df0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and layouts and sibling declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb01df0 hkbBlenderGenerator_b01840::Functionb01df0
// CI hash: 0xb01df0 ?Functionb01df0@hkbBlenderGenerator_b01840@@UEAAXAEBVhkbContext_b01df0@@PEAX11@Z
// Adapted bodies: none.
#include "hkbBlenderGenerator_b01df0.h"

// Passes the second and third arguments on to the callee, with the worldFromModel of the context's character and the
// reference pose of its skeleton. The last argument is not used.
void hkbBlenderGenerator_b01840::Functionb01df0(const hkbContext_b01df0& a_context, void* a_arg2, void* a_arg3, void*)
{
    return Functionb21d20(
        a_arg2, a_arg3, a_context.character->worldFromModel, a_context.character->setup->animationSkeleton->referencePose._data);
}
