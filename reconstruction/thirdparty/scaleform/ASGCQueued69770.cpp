// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: the loop over the items follows the merged 0xd69880 (reconstruction/unmapped/support/Ownerd69880_d69880.cpp), the queue steps FunctionReferenced15850_d15850.h of pull request 4148 (commit 45c50e6b17, same contributor, CC0-1.0); offsets and callees are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd69770 ASGCQueued69770::QueueChildren
// CI hash: 0xd69770 ?QueueChildren@ASGCQueued69770@@QEAAXPEAUGASRefCountCollector@@@Z
// Adapted bodies: ASGCQueued69770::QueueChildren from Ownerd69880::Functiond69880 of the merged unmapped/support/Ownerd69880_d69880.cpp (CC0-1.0); DropScanReferenced69770, QueueForScand69770 and QueueDroppedChildd69770 from DropScanReferenced15850, QueueForScand15850 and QueueDroppedChildd15850 of FunctionReferenced15850_d15850.h, pull request 4148 (commit 45c50e6b17, same contributor, CC0-1.0), of which the queue step follows Functiond0b530 of the merged unmapped/support/FreeFunction_d0b530.cpp (CC0-1.0).
#include "ASGCQueued69770.h"

// Walks what the object holds: the base object's children, the items that are set, the two function references and the
// child list. Each child of the list loses one reference and, unless it is in the collector's ring already, goes into
// the ring just before the root and becomes the new root.
void ASGCQueued69770::QueueChildren(GASRefCountCollector* a_collector)
{
    Functiond0fbb0(a_collector);
    const std::size_t total = count;
    for (std::size_t i = 0; i < total; ++i) {
        if (items[i]) {
            items[i]->Functiond0b530(a_collector);
        }
    }
    functionA.QueueChildren(a_collector);
    functionB.QueueChildren(a_collector);
    if (children) {
        const std::size_t childCount = children->count;
        for (std::size_t i = 0; i < childCount; ++i) {
            QueueDroppedChildd69770(children->data[i], a_collector);
        }
    }
}
