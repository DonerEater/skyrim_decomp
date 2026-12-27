// Source exposure: mixed (the pinned image listing; sibling game-code names and body; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the code is the storage policy of the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14c9830 ScatterTableHeapStorage<ScatterTableEntry<Key14c9830*, Value14c9830*>>::Allocate
// CI hash: 0x14c9830 ?Allocate@?$ScatterTableHeapStorage@U?$ScatterTableEntry@PEAUKey14c9830@@PEAUValue14c9830@@@@@@QEAAPEAU?$ScatterTableEntry@PEAUKey14c9830@@PEAUValue14c9830@@@@I@Z
// Adapted bodies: none
#include "BSTScatterTableHeapAllocator_14c9830.h"

// Allocates room for a number of entries.
template ScatterTableEntry<Key14c9830*, Value14c9830*>* ScatterTableHeapStorage<ScatterTableEntry<Key14c9830*, Value14c9830*>>::Allocate(std::uint32_t);
