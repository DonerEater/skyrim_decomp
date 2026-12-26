// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x10b2af0 bhkMoppBvTreeShape_10b2af0::CopyMembers
// CI hash: 0x10b2af0 ?CopyMembers@bhkMoppBvTreeShape_10b2af0@@UEAAXPEAVbhkShape@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none.
#include "bhkMoppBvTreeShape_10b2af0.h"

// Scales the tree's settings and keeps the packed tree for the clone too, then copies the members of the base.
void bhkMoppBvTreeShape_10b2af0::CopyMembers(bhkShape* a_clone, NiCloningProcess& a_cloning)
{
    {
        bool              created;
        MoppCinfo10b2af0* info = static_cast<MoppCinfo10b2af0*>(Unk_2F(created));
        info->scale *= a_cloning.scaleX;
        if (info->code) {
            info->code->AddReference();
        }
    }
    BvTreeShape10b2af0::CopyMembers(a_clone, a_cloning);
}
