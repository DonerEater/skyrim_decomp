// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; sibling game-code names and body, sibling symbol-file names and sibling sources through the included shared headers; the pinned image listing).
// Code origin: the class and the body follow the unit bhkExtraData_10c1920 (reconstruction/bshavok, pull request 4687 at bab1302e4c, same contributor, MIT), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10c1ab0 bhkExtraData::CopyMembers
// CI hash: 0x10c1ab0 ?CopyMembers@bhkExtraData@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// context, count, i, object, clone: GUESS(low)
// Adapted bodies: CopyMembers from bhkExtraData::CopyMembers of reconstruction/bshavok/bhkExtraData_10c1920.cpp (pull request 4687 at bab1302e4c, same contributor, MIT)
#include "bhkExtraData_10c1ab0.h"

#include "bscore/AutoMemContext.h"

// Copies the base members, then a clone of every object.
void bhkExtraData::CopyMembers(bhkExtraData* a_dest, NiCloningProcess& a_cloning)
{
    AutoMemContext context(kExtraDataMemoryContext);
    NiExtraData::CopyMembers(a_dest, a_cloning);

    const std::uint32_t count = objects.iSize;
    a_dest->objects.SetSize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        NiObject* object = objects.GetObject(i);
        if (object) {
            NiObject* clone = object->CreateClone(a_cloning);
            if (clone) {
                // NOTE: original adds the clones behind the empty elements that the resize made, so the copy ends up with up to twice the elements
                a_dest->objects.Add(clone);
            }
        }
    }
}
