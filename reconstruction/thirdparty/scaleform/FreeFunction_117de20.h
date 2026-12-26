// Source exposure: mixed (through GMemoryHeapPT.h, community headers and CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged 0x117dda0 (reconstruction/thirdparty/scaleform/GMemoryHeapPT.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: VisitSegments117de20 follows GMemoryHeapPT::VisitRootSegments of the merged thirdparty/scaleform/GMemoryHeapPT.cpp.
// VisitSegments117de20, a_root, a_visitor: GUESS(low); 0x117dda0 does the same to the root heap of the program
// GHeapVisitSegments168, GHeapVisitSegments230, seg, visitor: GUESS(low); named as in thirdparty/scaleform/GMemoryHeapPT.cpp
// GHeapRoot, GHeapLock, GMemoryHeapPT: from thirdparty/scaleform/GMemoryHeapPT.h, labelled there
#pragma once

#include "GMemoryHeapPT.h"

void GHeapVisitSegments168(void* seg, void* visitor);  // callee at 0x11904b0
void GHeapVisitSegments230(void* seg, void* visitor);  // callee at 0x1192d30

// Shows the segments of a root heap and of its two allocators to the visitor, under the root lock.
void VisitSegments117de20(GHeapRoot* a_root, void* a_visitor);  // compared: 0x117de20
