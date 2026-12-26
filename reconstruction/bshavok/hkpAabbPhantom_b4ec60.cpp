// Source exposure: mixed (FNV and Fallout 3 siblings, for a resemblance and through the included headers; the 2013 symbol map; the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; IndexOf follows hkArraySearch (reconstruction/bshavok/hkArraySearch.h) in open pull request 4148 (commit 45c50e6b17, same contributor, MIT), RemoveAt and CopyElements follow bshavok/hkpPhysicsSystem_b7afa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for this function.
// 0xb4ec60 hkpAabbPhantom::RemoveOverlappingCollidable
// CI hash: 0xb4ec60 ?RemoveOverlappingCollidable@hkpAabbPhantom@@UEAAXPEAUhkpCollidable@@@Z
// Adapted bodies: IndexOf, from hkArraySearch (reconstruction/bshavok/hkArraySearch.h) in open pull request 4148 (commit 45c50e6b17, same contributor, MIT); RemoveAt and CopyElements, from reconstruction/bshavok/hkpPhysicsSystem_b7afa0.h of this repository
// index: GUESS(low)
#include "hkpAabbPhantom_b4ec60.h"

// Tells the listeners that the collidable no longer overlaps the box, also when the list does not hold it, and then takes
// it out of the list; the last entry moves into its place, so the order counts as changed.
void hkpAabbPhantom::RemoveOverlappingCollidable(hkpCollidable* a_collidable)
{
    const std::int32_t index = IndexOf(overlappingCollidables, a_collidable);
    FireCollidableRemoved(a_collidable, index >= 0);
    if (index >= 0) {
        RemoveAt(overlappingCollidables, index);
        orderDirty = true;
    }
}
