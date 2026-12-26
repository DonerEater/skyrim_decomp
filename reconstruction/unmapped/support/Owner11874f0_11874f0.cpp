// Source exposure: mixed (the pinned image listing; community headers; names from the included unmapped/support/Owner1187470_1187470.h and bscore/MemoryContextImpl_d7d810.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: twin of 0x1187470 (unmapped/support/Owner1187470_1187470): source copied, the class name replaced; it refers to the element class declared there.
// Adapted bodies: ~Owner11874f0, from ~Owner1187470 in unmapped/support/Owner1187470_1187470.cpp, which names the CommonLibSSE-NG body it follows.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x11874f0 Owner11874f0::~Owner11874f0
// CI hash: 0x11874f0 ??1Owner11874f0@@QEAA@XZ
#include "Owner11874f0_11874f0.h"

// Destroys the pointers, the last one first, which releases what they hold, and frees their memory.
Owner11874f0::~Owner11874f0()
{
    DestructArray(data, size);
    g_globalHeap3275ae0->Free(data);
}
