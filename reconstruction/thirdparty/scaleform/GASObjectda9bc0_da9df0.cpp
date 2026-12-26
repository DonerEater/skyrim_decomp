// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the steps for one child follow the merged ASGCReleaseda9ce0::ReleaseChildren (thirdparty/scaleform/ASGCReleaseda9ce0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xda9df0 GASObjectda9bc0::ReleaseChildren
// CI hash: 0xda9df0 ?ReleaseChildren@GASObjectda9bc0@@QEAAXPEAUGASRefCountCollector@@@Z
// Adapted bodies: the steps for one child in GASObjectda9bc0::ReleaseChildren, from the loop body of the merged ASGCReleaseda9ce0::ReleaseChildren (thirdparty/scaleform/ASGCReleaseda9ce0.cpp); no outside source.
#include "GASObjectda9bc0_da9df0.h"

#include <cstdint>

// Releases the children of the base object, then gives up the references to the three children of this class. A child that
// nothing else refers to is handed to the collector and put into its ring if it is not there yet.
void GASObjectda9bc0::ReleaseChildren(GASRefCountCollector* a_collector)
{
    GASObject::ReleaseChildren(a_collector);
    if (GCNode* const child = child78) {
        if ((child->DropReference() & GCNode::kCountMask) == 0) {
            a_collector->Finalizecf6f90(child);
            const std::uint32_t refCount = child->refCount | GCNode::kVisited;
            child->refCount = refCount;
            if (!child->InRing(refCount)) {
                child->LinkBeforeRoot(a_collector);
                a_collector->root = child;
                child->refCount |= GCNode::kInRing;
            }
        } else {
            child->Releasecf6c80();
        }
    }
    if (GCNode* const child = child80) {
        if ((child->DropReference() & GCNode::kCountMask) == 0) {
            a_collector->Finalizecf6f90(child);
            const std::uint32_t refCount = child->refCount | GCNode::kVisited;
            child->refCount = refCount;
            if (!child->InRing(refCount)) {
                child->LinkBeforeRoot(a_collector);
                a_collector->root = child;
                child->refCount |= GCNode::kInRing;
            }
        } else {
            child->Releasecf6c80();
        }
    }
    if (GCNode* const child = child88) {
        if ((child->DropReference() & GCNode::kCountMask) == 0) {
            a_collector->Finalizecf6f90(child);
            const std::uint32_t refCount = child->refCount | GCNode::kVisited;
            child->refCount = refCount;
            if (!child->InRing(refCount)) {
                child->LinkBeforeRoot(a_collector);
                a_collector->root = child;
                child->refCount |= GCNode::kInRing;
            }
        } else {
            child->Releasecf6c80();
        }
    }
}
