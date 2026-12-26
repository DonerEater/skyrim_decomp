// Source exposure: mixed (the pinned image listing; through GASRefCountCollector.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Ownerdcccb0, Ownerdcccb0::~Ownerdcccb0, Ownerdcccb0::Slot01, Ownerdcccb0::reference, NodeReferencedcccb0, NodeReferencedcccb0::~NodeReferencedcccb0, NodeReferencedcccb0::node, held: GUESS(low) STANDIN; the class with the table at 0x1a37a48 is not identified
// GCNode, GCNode::kCountMask, GCNode::refCount, GCNode::Releasecf6c80: from thirdparty/scaleform/GASRefCountCollector.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASRefCountCollector.h"

// Holds one reference to a collectable object.
class NodeReferencedcccb0
{
public:
    // Gives the reference back, so that the holder never outlives its claim on the object.
    ~NodeReferencedcccb0()
    {
        GCNode* const held = node;
        if (held && (held->refCount & GCNode::kCountMask)) {
            --held->refCount;
            held->Releasecf6c80();
        }
    }

    GCNode* node;  // 00
};

class Ownerdcccb0
{
public:
    // Releases the object that is held.
    virtual ~Ownerdcccb0();  // 00, compared: 0xdcccb0
    virtual void Slot01();   // 01

    NodeReferencedcccb0 reference;  // 08
};
static_assert(sizeof(Ownerdcccb0) == 0x10, "Ownerdcccb0 size");
