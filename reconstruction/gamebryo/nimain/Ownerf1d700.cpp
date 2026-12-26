// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing); bscore/AutoMemContext.h, bscore/MemoryManager.h, gamebryo/nimain/NiAVObject.h, labelled there.
// Code origin: original reconstruction from pinned-image observations, in the form of the matched unit gamebryo/nimain/BSSubIndexTriShape_ff5d10, with the member copy as a function of its own as in gamebryo/nimain/BSMultiIndexTriShape_1574e40.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf1d700 Ownerf1d700::CreateClone
// CI hash: 0xf1d700 ?CreateClone@Ownerf1d700@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
#include "Ownerf1d700.h"

// Makes a copy of the shape, with its own copy of the segment table.
NiObject* Ownerf1d700::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kCloneContext);
    auto* clone = new Ownerf1d700();
    CopyMembers(clone, a_cloning);
    return clone;
}
