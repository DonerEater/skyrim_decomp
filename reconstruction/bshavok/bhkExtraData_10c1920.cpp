// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; sibling game-code names and body, sibling symbol-file names and sibling sources through the included shared headers; the pinned image listing).
// Code origin: the clone form follows the merged 0xf0fd60 (reconstruction/gamebryo/nimain/NiBooleanExtraData_f0fd60.cpp); the copy of the objects is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10c1920 bhkExtraData::CreateClone
// CI hash: 0x10c1920 ?CreateClone@bhkExtraData@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: CreateClone, after the merged 0xf0fd60 (reconstruction/gamebryo/nimain/NiBooleanExtraData_f0fd60.cpp)
#include "bhkExtraData_10c1920.h"

#include "bscore/AutoMemContext.h"

// Copies the base members, then a clone of every object.
inline void bhkExtraData::CopyMembers(bhkExtraData* a_dest, NiCloningProcess& a_cloning)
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

// Makes a new object of this class and copies the members into it.
NiObject* bhkExtraData::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kExtraDataMemoryContext);
    bhkExtraData* clone = new bhkExtraData;
    CopyMembers(clone, a_cloning);
    return clone;
}
