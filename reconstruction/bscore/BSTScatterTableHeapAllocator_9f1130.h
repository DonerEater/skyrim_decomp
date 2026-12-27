// Source exposure: mixed (the pinned image listing; sibling game-code names and body; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the code is the storage policy of the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:145
// BSTScatterTableHeapAllocator_9f1130, Key9f1130, Value9f1130: GUESS(low) STANDIN; the original types are not known, only that an entry takes 0x18 bytes
// BSTScatterTableHeapAllocator: declared and labelled in BSTScatterTableKernel_12b7770.h
// ScatterTableHeapStorage, ScatterTableEntry, Allocate: declared and labelled in BSTScatterTable.h
#pragma once

#include "BSTScatterTable.h"
#include "BSTScatterTableKernel_12b7770.h"

// guess: the table maps pointers to pointers, which gives the size of its entries.
struct Key9f1130;
struct Value9f1130;

// Takes the entries of that table from the process allocator. 0x14c9830 does the same for a table of its own.
using BSTScatterTableHeapAllocator_9f1130 = ScatterTableHeapStorage<ScatterTableEntry<Key9f1130*, Value9f1130*>>;
