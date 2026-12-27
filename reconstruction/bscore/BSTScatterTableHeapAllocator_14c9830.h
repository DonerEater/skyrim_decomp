// Source exposure: mixed (the pinned image listing; sibling game-code names and body; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the code is the storage policy of the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:145
// Sibling source: fo4-private@1b765c70 src/BSCore/MemoryManager.h:5
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles ::operator new (operatornew in the origin check; found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// BSTScatterTableHeapAllocator_14c9830, Key14c9830, Value14c9830: GUESS(low) STANDIN; the original types are not known, only that an entry takes 0x18 bytes
// BSTScatterTableHeapAllocator: declared and labelled in BSTScatterTableKernel_12b7770.h
// ScatterTableHeapStorage, ScatterTableEntry, Allocate: declared and labelled in BSTScatterTable.h
// operator new: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

#include "BSTScatterTable.h"
#include "BSTScatterTableKernel_12b7770.h"
#include "MemoryManager.h"

// Memory from the process allocator for everything that a unit makes with new. The units of the standard allocator
// (std/StdAllocator...) take it from this header.
inline void* operator new(unsigned long long uiSize)
{
    return MemoryManager::Instance().Allocate(uiSize, 0, false);
}

// guess: the table maps pointers to pointers, which gives the size of its entries.
struct Key14c9830;
struct Value14c9830;

// Takes the entries of that table from the process allocator. 0x9f1130 does the same for a table of its own.
using BSTScatterTableHeapAllocator_14c9830 = ScatterTableHeapStorage<ScatterTableEntry<Key14c9830*, Value14c9830*>>;
