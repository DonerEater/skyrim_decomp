// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x426590 NodeSearch426590::FindParentWithName
// CI hash: 0x426590 ?FindParentWithName@NodeSearch426590@@QEAAPEAVNiAVObject@@PEAV2@@Z
// Adapted bodies: none
#include "NiAVObject_426590.h"

// Starts at a_object and goes up through its parents to the first one with the name text228, or to null.
// Upper and lower case count as the same.
NiAVObject* NodeSearch426590::FindParentWithName(NiAVObject* a_object)
{
    NiAVObject* object = a_object;
    while (object && _stricmp(object->name, FixedStrings::GetSingleton()->text228) != 0) {
        object = object->parent;
    }
    return object;
}
