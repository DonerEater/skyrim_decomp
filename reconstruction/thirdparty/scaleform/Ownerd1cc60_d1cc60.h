// Source exposure: mixed (the pinned image listing; through GRefCountNTSImpl.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerd1cc60, Ownerd1cc60::Functiond1cc60, Ownerd1cc60::Functiond27dc0, Ownerd1cc60::HoldsNode, node, counted, unk08, holdsNode, DropReferenced1cc60, a_node: GUESS(low) STANDIN; the owner is not identified, no caller was found
// GCNode, GCNode::kCountMask, GCNode::refCount, GCNode::Releasecf6c80: from thirdparty/scaleform/GASRefCountCollector.h; GRefCountNTSImpl, GRefCountNTSImpl::Release: from thirdparty/scaleform/GRefCountNTSImpl.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASRefCountCollector.h"
#include "GRefCountNTSImpl.h"

// Takes one reference from a collectable object, unless its count is zero already.
inline void DropReferenced1cc60(GCNode* a_node)
{
    if (a_node->refCount & GCNode::kCountMask) {
        --a_node->refCount;
        a_node->Releasecf6c80();
    }
}

// A pointer to one of two kinds of counted object, with a flag that tells which kind it is.
class Ownerd1cc60
{
public:
    // Gives back the reference to the object that is held.
    void Functiond1cc60();  // compared: 0xd1cc60

    // Returns the object when it is a collectable one, else null.
    GCNode* Functiond27dc0() const;  // compared: 0xd27dc0

    // True when the object is a collectable one.
    bool HoldsNode() const { return holdsNode; }

    union
    {
        GCNode*           node;     // 00, when holdsNode is set
        GRefCountNTSImpl* counted;  // 00, when holdsNode is clear
    };
    std::uint32_t unk08 : 31;     // 08
    std::uint32_t holdsNode : 1;  // 08, the top bit
};
static_assert(sizeof(Ownerd1cc60) == 0x10, "Ownerd1cc60 size");
