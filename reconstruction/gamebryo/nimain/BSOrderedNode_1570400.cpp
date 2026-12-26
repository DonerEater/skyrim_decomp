// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/nimain/BSOrderedNode.h and declarations/NiNode.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428b0000_e_f2.cpp:165
// Adapted bodies: BSOrderedNode::IsEqual, from src/f4staging/f4blk_1428b0000_e_f2.cpp (0x1428be880) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: BSOrderedNode_1570400.h.
// 0x1570400 BSOrderedNode::IsEqual
// CI hash: 0x1570400 ?IsEqual@BSOrderedNode@@UEAA_NPEAVNiObject@@@Z
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// node, equal: GUESS(low)
#include "BSOrderedNode_1570400.h"

// False when the NiNode comparison fails or the static bound flags differ; with both flags set, true only when the
// ordered bounds are equal; true with both flags clear.
bool BSOrderedNode::IsEqual(NiObject* a_object)
{
    bool equal = NiNode::IsEqual(a_object);
    if (equal) {
        BSOrderedNode* node = static_cast<BSOrderedNode*>(a_object);
        if (useStaticBound != node->useStaticBound) {
            equal = false;
        } else if (useStaticBound) {
            equal = SameBound_1570400(orderedBound, node->orderedBound);
        } else {
            equal = true;
        }
    }
    return equal;
}
