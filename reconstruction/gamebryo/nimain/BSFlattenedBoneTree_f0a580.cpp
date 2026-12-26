// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling bodies, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_6_o2.cpp:581
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_2_o2.cpp:810
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_4_f4.cpp:446
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf0a580 BSVisit::TraverseScenegraphAVObjects
// CI hash: 0xf0a580 ??$TraverseScenegraphAVObjects@UFindBoneByTransformVisitor@@@BSVisit@@YA?AW4BSVisitControl@0@PEAVNiAVObject@@AEAUFindBoneByTransformVisitor@@@Z
// Adapted bodies: BSVisit::TraverseScenegraphAVObjects from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_6_o2.cpp:581 and src/f4staging/f4blk_141ba0000_2_o2.cpp:810 there (CC0-1.0)
#include "BSFlattenedBoneTree_f0a580.h"

// Shows an object and everything below it to the visitor, the object first, until the bone of the transform is found. The visitor skips the branch the search came from.
template <class T>
BSVisit::BSVisitControl BSVisit::TraverseScenegraphAVObjects(NiAVObject* apAVObject, T& visitor)
{
    BSVisitControl eControl = kContinue;
    if (apAVObject) {
        eControl = visitor(apAVObject);
        if (eControl == kSkipChildren) {
            eControl = kContinue;
        } else {
            const NiNode* node = apAVObject->AsNode();
            if (node) {
                const std::uint32_t count = node->children._freeIdx;
                for (std::uint32_t i = 0; i < count && eControl != kStop; ++i) {
                    eControl = TraverseScenegraphAVObjects(node->children._data[i].get(), visitor);
                }
            }
        }
    }
    return eControl;
}

template BSVisit::BSVisitControl BSVisit::TraverseScenegraphAVObjects<FindBoneByTransformVisitor>(NiAVObject* apAVObject, FindBoneByTransformVisitor& visitor);
