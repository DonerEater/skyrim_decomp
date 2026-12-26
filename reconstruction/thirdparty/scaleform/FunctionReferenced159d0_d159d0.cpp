// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, through GASRefCountCollector.h; CommonLibSSE-NG declarations, through the adapted unit).
// Code origin: written from the pinned image listing; the steps for one child follow the merged ASGCReleaseda9ce0::ReleaseChildren (thirdparty/scaleform/ASGCReleaseda9ce0.cpp, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd159d0 FunctionReferenced159d0::ReleaseChildren
// CI hash: 0xd159d0 ?ReleaseChildren@FunctionReferenced159d0@@QEAAXPEAUGASRefCountCollector@@@Z
// Adapted bodies: the steps for one child in FunctionReferenced159d0::ReleaseChildren, from the loop body of ASGCReleaseda9ce0::ReleaseChildren (thirdparty/scaleform/ASGCReleaseda9ce0.cpp, MIT).
#include "FunctionReferenced159d0_d159d0.h"

// Gives up the reference to the function, then the one to its frame. A child that nothing else refers to is handed to the
// collector and put into its ring, unless it is in there already. The flags are not looked at.
void FunctionReferenced159d0::ReleaseChildren(GASRefCountCollector* a_collector)
{
    if (GCNode* const child = function) {
        if ((child->DropReference() & GCNode::kCountMask) == 0) {
            a_collector->Finalizecf6f90(child);
            const std::uint32_t bits = child->refCount | GCNode::kVisited;
            child->refCount = bits;
            if (!child->InRing(bits)) {
                child->LinkBeforeRoot(a_collector);
                a_collector->root = child;
                child->refCount |= GCNode::kInRing;
            }
        } else {
            child->Releasecf6c80();
        }
    }
    if (GCNode* const child = localFrame) {
        if ((child->DropReference() & GCNode::kCountMask) == 0) {
            a_collector->Finalizecf6f90(child);
            const std::uint32_t bits = child->refCount | GCNode::kVisited;
            child->refCount = bits;
            if (!child->InRing(bits)) {
                child->LinkBeforeRoot(a_collector);
                a_collector->root = child;
                child->refCount |= GCNode::kInRing;
            }
        } else {
            child->Releasecf6c80();
        }
    }
}
