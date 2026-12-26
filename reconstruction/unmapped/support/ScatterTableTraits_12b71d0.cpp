// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in bscore/BSTScatterTable.h and the growth step in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12b71d0 BSTScatterTable<ScatterTableTraits_12b71d0>::SetAtImpl
// CI hash: 0x12b71d0 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_12b71d0@@@@QEAA_NAEBIAEB_KAEAUNoOpPreviousValueFunctor@@@Z
// Adapted bodies: RehashAndReinsert from BSTScatterTable<Traits>::Rehash (bscore/BSTScatterTable.h).
#include "ScatterTableTraits_12b71d0.h"

// Stores the value under the key, over a value that is already there; the table grows when it is full.
template bool BSTScatterTable<ScatterTableTraits_12b71d0>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);
