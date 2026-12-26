// Source exposure: mixed (the pinned image listing; community headers; names from the included bscore/MemoryContextImpl_d7d810.h, labelled there; the Fallout 4 sibling, named by the origin check only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: the array's destructor and DestructArray are adapted from the cited CommonLibSSE-NG bodies and checked against the pinned image listing; the rest is written from that listing.
// Adapted bodies: ~Owner1187470 from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:26 to 30 (GArrayDataBase::~GArrayDataBase, MIT), DestructArray from include/RE/G/GConstructorMov.h:54 to 60 (GConstructorMov::DestructArray, MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142100000_8_o2.cpp:1460 resembles DestructArray (named by the origin check; not opened for this change; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1187470 Owner1187470::~Owner1187470
// CI hash: 0x1187470 ??1Owner1187470@@QEAA@XZ
#include "Owner1187470_1187470.h"

// Destroys the pointers, the last one first, which releases what they hold, and frees their memory.
Owner1187470::~Owner1187470()
{
    DestructArray(data, size);
    g_globalHeap3275ae0->Free(data);
}
