// Source exposure: mixed (the pinned image listing; sibling game-code names and body; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the code is the storage policy of the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9f1130 ScatterTableHeapStorage<ScatterTableEntry<Key9f1130*, Value9f1130*>>::Allocate
// CI hash: 0x9f1130 ?Allocate@?$ScatterTableHeapStorage@U?$ScatterTableEntry@PEAUKey9f1130@@PEAUValue9f1130@@@@@@QEAAPEAU?$ScatterTableEntry@PEAUKey9f1130@@PEAUValue9f1130@@@@I@Z
// Adapted bodies: none
#include "BSTScatterTableHeapAllocator_9f1130.h"

// Allocates room for a number of entries.
template ScatterTableEntry<Key9f1130*, Value9f1130*>* ScatterTableHeapStorage<ScatterTableEntry<Key9f1130*, Value9f1130*>>::Allocate(std::uint32_t);
