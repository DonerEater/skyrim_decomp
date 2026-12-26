// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function14e9c00: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// object, visitor, result, count, index, child: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// AttachmentVisitor_14e9c00, VisitResult_14e9c00, ContinueVisit_14e9c00, StopVisit_14e9c00: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// AsNode, Visit, found, attachment, children, childSpan, node: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// SceneObject_14e9c00, SceneNode_14e9c00: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// unk08, unk48, unk120, Unk_00, Unk_01, Unk_02: GUESS(low); names chosen here
#pragma once

#include <cstdint>

class SceneNode_14e9c00;

// A scene object with a virtual table; one slot returns it as a node.
class SceneObject_14e9c00
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual SceneNode_14e9c00* AsNode();  // 03
};
static_assert(sizeof(SceneObject_14e9c00) == 0x8, "SceneObject_14e9c00 size");

// What the code uses of SceneNode: attachment, children and childSpan; the unknown members only keep the places.
class SceneNode_14e9c00 : public SceneObject_14e9c00
{
public:
    std::uint64_t         unk08[7];    // 08
    void*                 attachment;  // 40
    std::uint64_t         unk48[26];   // 48
    SceneObject_14e9c00** children;    // 118
    std::uint16_t         unk120;      // 120
    std::uint16_t         childSpan;   // 122
};

enum VisitResult_14e9c00
{
    ContinueVisit_14e9c00,
    StopVisit_14e9c00
};

// What the code uses of AttachmentVisitor: found.
struct AttachmentVisitor_14e9c00
{
    // Records the node and stops the walk when it has an attachment, else lets the walk go on.
    VisitResult_14e9c00 Visit(SceneNode_14e9c00* node) const
    {
        if (node->attachment) {
            *found = node;
            return StopVisit_14e9c00;
        }
        return ContinueVisit_14e9c00;
    }

    SceneNode_14e9c00** found;  // 00
};

// Visits the object and, depth first, its children until the visitor stops the walk.
VisitResult_14e9c00 Function14e9c00(SceneObject_14e9c00* object, const AttachmentVisitor_14e9c00& visitor);
