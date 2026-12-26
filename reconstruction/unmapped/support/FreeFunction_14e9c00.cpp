// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14e9c00 Function14e9c00
// CI hash: 0x14e9c00 ?Function14e9c00@@YA?AW4VisitResult_14e9c00@@PEAVSceneObject_14e9c00@@AEBUAttachmentVisitor_14e9c00@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427d0000_4_o2.cpp:800
// Adapted bodies: Function14e9c00, from src/f4staging/f4blk_1427d0000_4_o2.cpp (0x1427d4a40) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_14e9c00.h"

// Visits the object when it is a node and then its non-null children in order until the visitor stops; returns the visit result, which says whether to go on.
VisitResult_14e9c00 Function14e9c00(SceneObject_14e9c00* object, const AttachmentVisitor_14e9c00& visitor)
{
    VisitResult_14e9c00 result = ContinueVisit_14e9c00;
    if (object) {
        SceneNode_14e9c00* node = object->AsNode();
        if (node) {
            result = visitor.Visit(node);
            const std::uint32_t count = node->childSpan;
            for (std::uint32_t index = 0; index < count; ++index) {
                if (result == StopVisit_14e9c00) {
                    break;
                }
                SceneObject_14e9c00* child = node->children[index];
                if (child) {
                    result = Function14e9c00(child, visitor);
                }
            }
        }
    }
    return result;
}
