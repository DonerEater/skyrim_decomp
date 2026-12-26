// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the pinned image listing; the public Fallout 4 sibling decompilation; the public Fallout 3 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; the traversal is adapted from BSVisit::TraverseScenegraphGeometries of CommonLibSSE-NG and of the public Fallout 4 sibling cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_6_o2.cpp:722 (adapted: BSVisit::TraverseScenegraphGeometries; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1517ec0 SetProjectedUV1517ec0
// CI hash: 0x1517ec0 ?SetProjectedUV1517ec0@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUProjectedUVData1517ec0@@@Z
// Adapted bodies: SetProjectedUV1517ec0 follows BSVisit::TraverseScenegraphGeometries (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSVisit.cpp, MIT) and the cited f4_decomp body (CC0-1.0)
#include "FreeFunction_1517ec0.h"

// Gives the projected texture data to every shape at or below the object.
BSVisitControl SetProjectedUV1517ec0(NiAVObject* a_object, ProjectedUVData1517ec0& a_data)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (a_object) {
        BSGeometry* geometry = a_object->AsGeometry();
        if (geometry) {
            result = a_data(geometry);
        } else {
            NiNode* node = a_object->AsNode();
            if (node) {
                std::uint32_t count = node->childrenSize;
                for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i) {
                    result = SetProjectedUV1517ec0(GetChildAt(node, i), a_data);
                }
            }
        }
    }
    return result;
}
