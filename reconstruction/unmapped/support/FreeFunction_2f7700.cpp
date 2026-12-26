// Source exposure: mixed (community declarations; merged units of this project; the pinned image listing; CrashLogger names, 2013 linker map names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f7700 Function2f7700
// CI hash: 0x2f7700 ?Function2f7700@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUBodySearch2f7700@@@Z
// Adapted bodies: Function2f7700, whose child walk follows BSVisit::TraverseScenegraphObjects (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSVisit.cpp, MIT) through the merged FreeFunction_1517c10.cpp
#include "FreeFunction_2f7700.h"

// Runs the search on the object and then on every object below it, until the search ends the visit.
BSVisitControl Function2f7700(NiAVObject* a_object, BodySearch2f7700& a_search)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (a_object) {
        result = a_search.VisitObject(a_object);
        NiNode* node = a_object->AsNode();
        if (node) {
            std::uint16_t count = node->childrenSize;
            for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i) {
                result = Function2f7700(GetChildAt(node, i), a_search);
            }
        }
    }
    return result;
}
