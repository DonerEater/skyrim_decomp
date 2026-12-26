// Source exposure: mixed (community headers, 2013 map names, Fallout 4 PDB names and executable RTTI through the included merged headers; CrashLogger PDB names; the pinned image listing).
// Code origin: the event source and its SendEvent come from the merged leaves/BSTEventSource.h; the append step follows BSTArray::push_back in the merged skyrim_shared/quest/TESQuest_3d0220.h, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1c81a0 BSTEventSource<Event_1c81a0>::SendEvent
// CI hash: 0x1c81a0 ?SendEvent@?$BSTEventSource@UEvent_1c81a0@@@@QEAAXPEBUEvent_1c81a0@@@Z
// 0x2d49e0 BSTEventSource<CellAttachDetachEvent>::SendEvent
// CI hash: 0x2d49e0 ?SendEvent@?$BSTEventSource@UCellAttachDetachEvent@@@@QEAAXPEBUCellAttachDetachEvent@@@Z
// Adapted bodies: BSTArray::Add from BSTArray::push_back in skyrim_shared/quest/TESQuest_3d0220.h; ConstructItems from ConstructRange in leaves/EventSourceSendInl_01.h; the BSAutoLock constructor from GuardInl in leaves/EventSourceSendInl_01.h
#include "BSTEventSource_1c81a0.h"

// The two sources send their events with the shared steps in leaves/BSTEventSource.h.
template void BSTEventSource<Event_1c81a0>::SendEvent(const Event_1c81a0*);
template void BSTEventSource<CellAttachDetachEvent>::SendEvent(const CellAttachDetachEvent*);
