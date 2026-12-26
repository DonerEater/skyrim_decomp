// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: the loop over the items follows the merged 0xd69880 (reconstruction/unmapped/support/Ownerd69880_d69880.cpp), the queue steps FunctionReferenced15850_d15850.h of pull request 4148 (commit 45c50e6b17, same contributor, CC0-1.0); offsets and callees are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ASGCQueued69770::QueueChildren from Ownerd69880::Functiond69880 of the merged unmapped/support/Ownerd69880_d69880.cpp (CC0-1.0); DropScanReferenced69770, QueueForScand69770 and QueueDroppedChildd69770 from DropScanReferenced15850, QueueForScand15850 and QueueDroppedChildd15850 of FunctionReferenced15850_d15850.h, pull request 4148 (commit 45c50e6b17, same contributor, CC0-1.0), of which the queue step follows Functiond0b530 of the merged unmapped/support/FreeFunction_d0b530.cpp (CC0-1.0).
// ASGCQueued69770, ASGCQueued69770::QueueChildren, ASGCQueued69770::unk80, ASGCQueued69770::unk88, ASGCQueued69770::unk90, ASGCQueued69770::unk98, ASGCQueued69770::functionA, ASGCQueued69770::functionB, ASGCQueued69770::children, a_collector, total, childCount, i: GUESS(low) STANDIN; the class is not identified, only that it holds a list of items, two references to script functions and a child list
// ASGCQueued69770::Functiond0fbb0: GUESS(low); the merged Ownerd69880 declares this callee without an argument, but the caller here hands its own argument on
// DropScanReferenced69770, QueueForScand69770, QueueDroppedChildd69770, a_child: GUESS(low)
// FunctionReferenced69770, FunctionReferenced69770::QueueChildren, FunctionReferenced69770::function, FunctionReferenced69770::localFrame, FunctionReferenced69770::flags: GUESS(low) STANDIN; the members follow FunctionReferenced15850 of the same header of pull request 4148
// Ownerd69880, Itemd69880: from unmapped/support/Ownerd69880_d69880.h; GCChildList: from GCMemberTable.h; GCNode, GASRefCountCollector: from GASRefCountCollector.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/Ownerd69880_d69880.h"
#include "GASRefCountCollector.h"
#include "GCMemberTable.h"

// Takes away the reference that the owner holds on a child, if there is a child.
inline void DropScanReferenced69770(GCNode* a_child)
{
    if (a_child) {
        --a_child->refCount;
    }
}

// Puts a child, if there is one, into the collector's ring and makes it the root, unless it is in the ring already.
inline void QueueForScand69770(GCNode* a_child, GASRefCountCollector* a_collector)
{
    if (a_child && !a_child->InRing(a_child->refCount)) {
        a_child->LinkBeforeRoot(a_collector);
        a_collector->root = a_child;
        a_child->refCount |= GCNode::kInRing;
    }
}

// Takes away the reference that the owner holds on a child and queues the child for the scan. That each
// of the two steps tests the child for null itself is a guess.
inline void QueueDroppedChildd69770(GCNode* a_child, GASRefCountCollector* a_collector)
{
    DropScanReferenced69770(a_child);
    QueueForScand69770(a_child, a_collector);
}

// Probably a script function with its frame of locals. A flag for each says that the reference is not counted.
struct FunctionReferenced69770
{
    // Presumably takes away both references and queues the two objects for the collector's scan.
    void QueueChildren(GASRefCountCollector* a_collector);  // callee at 0xd15850, declared only

    GCNode*      function;    // 00
    GCNode*      localFrame;  // 08
    std::uint8_t flags;       // 10
};
static_assert(offsetof(FunctionReferenced69770, localFrame) == 0x08, "localFrame offset");
static_assert(offsetof(FunctionReferenced69770, flags) == 0x10, "flags offset");
static_assert(sizeof(FunctionReferenced69770) == 0x18, "FunctionReferenced69770 size");

// A partial view of an object class whose collector walk queues its children for a scan.
class ASGCQueued69770 : public Ownerd69880
{
public:
    void QueueChildren(GASRefCountCollector* a_collector);  // compared: 0xd69770

    // Presumably the same step for the children of the base object; callee at 0xd0fbb0, declared only.
    void Functiond0fbb0(GASRefCountCollector* a_collector);

    std::uint64_t           unk80;      // 80
    std::uint64_t           unk88;      // 88
    std::uint64_t           unk90;      // 90
    std::uint64_t           unk98;      // 98
    FunctionReferenced69770 functionA;  // A0
    FunctionReferenced69770 functionB;  // B8
    GCChildList*            children;   // D0
};
static_assert(offsetof(ASGCQueued69770, functionA) == 0xA0, "functionA offset");
static_assert(offsetof(ASGCQueued69770, functionB) == 0xB8, "functionB offset");
static_assert(offsetof(ASGCQueued69770, children) == 0xD0, "children offset");
