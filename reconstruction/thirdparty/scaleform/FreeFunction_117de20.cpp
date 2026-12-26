// Source exposure: mixed (through GMemoryHeapPT.h, community headers and CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged 0x117dda0 (reconstruction/thirdparty/scaleform/GMemoryHeapPT.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// 0x117de20 VisitSegments117de20
// Adapted bodies: VisitSegments117de20 follows GMemoryHeapPT::VisitRootSegments of the merged thirdparty/scaleform/GMemoryHeapPT.cpp.
#include "FreeFunction_117de20.h"

// The heap's own segments come first, then those of its two allocators.
void VisitSegments117de20(GHeapRoot* a_root, void* a_visitor)
{
    GHeapLock::Locker lock(&a_root->rootLock);
    a_root->Slot15(a_visitor, 1, 0x81);
    GHeapVisitSegments168(a_root->seg168, a_visitor);
    GHeapVisitSegments230(a_root->seg230, a_visitor);
}
