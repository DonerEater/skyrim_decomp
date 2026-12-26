// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x10ae400 bhkConvexVerticesShape_10ae400::CopyMembers
// CI hash: 0x10ae400 ?CopyMembers@bhkConvexVerticesShape_10ae400@@UEAAXPEAVbhkShape@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none.
#include "bhkConvexVerticesShape_10ae400.h"

// Applies the scale of the cloning to the corners, then copies the members of the base.
void bhkConvexVerticesShape_10ae400::CopyMembers(bhkShape* a_clone, NiCloningProcess& a_cloning)
{
    {
        bool                        created;
        ConvexVerticesCinfo10ae400* info = static_cast<ConvexVerticesCinfo10ae400*>(Unk_2F(created));
        if (a_cloning.scaleX != 1.0f) {
            info->ApplyScale(a_cloning.scaleX);
        }
    }
    bhkShape::CopyMembers(a_clone, a_cloning);
}
