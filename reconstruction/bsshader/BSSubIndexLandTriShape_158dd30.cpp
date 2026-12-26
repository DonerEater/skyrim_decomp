// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; the pinned image listing; sibling source through the included bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged BSSubIndexTriShape_ff5d10.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x158dd30 BSSubIndexLandTriShape_158dd30::CreateClone
// CI hash: 0x158dd30 ?CreateClone@BSSubIndexLandTriShape_158dd30@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: the compared body, from its twin 0xff5d10 (reconstruction/gamebryo/nimain/BSSubIndexTriShape_ff5d10.cpp).
#include "BSSubIndexLandTriShape_158dd30.h"

// Makes a new shape, copies the members of the base and gives the clone its own list of land segments.
NiObject* BSSubIndexLandTriShape_158dd30::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kCloneContext);
    BSSubIndexLandTriShape_158dd30* clone = new BSSubIndexLandTriShape_158dd30();
    BSSubIndexTriShape::CopyMembers(clone, a_cloning);
    if (segments != nullptr) {
        clone->segments = new LandSegment[numSegments];
        for (std::uint32_t i = 0; i < numSegments; ++i) {
            clone->segments[i] = segments[i];
        }
    } else {
        clone->segments = nullptr;
    }
    return clone;
}
