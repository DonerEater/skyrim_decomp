// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xd0aa20 GASStringNode::ResolveLowercase
// CI hash: 0xd0aa20 ?ResolveLowercase@GASStringNode@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GASStringNode_d0aa20.h"

// Finds the node that has the same text in small letters and keeps it.
void GASStringNode::ResolveLowercase()
{
    GString           lowerText = GString(data).ToLower();
    GASStringManager* manager = GetManager();
    GASStringNode*    lowerNode = manager->CreateStringNode(lowerText.c_str());
    if (lowerNode != manager->emptyNode) {
        lowercase = lowerNode;
        if (lowerNode != this) {
            lowerNode->AddRef();
        }
    }
}
