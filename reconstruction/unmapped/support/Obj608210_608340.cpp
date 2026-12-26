// Source exposure: mixed (sibling game-code names and body through the included bscore/BSTArray_3aa130.h; community headers through the included headers; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the append is adapted in the included bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x608340 Obj608210::Function608340
// CI hash: 0x608340 ?Function608340@Obj608210@@QEAAIAEAV?$BSTArray@UEntry608210@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: BSTArray::Add, instantiated from bscore/BSTArray_3aa130.h (fo4-private@1b765c70 src/BSCore/BSTArray.h:332, author-permission).
#include "Obj608210_608340.h"

// Copies each entry of the second array into a local and appends that copy; an entry is skipped when the array cannot
// grow. Returns the size of the given array afterwards.
std::uint32_t Obj608210::Function608340(BSTArray<Entry608210, BSTArrayHeapAllocator>& a_out)
{
    for (std::uint32_t i = 0; i < items40.iSize; ++i) {
        const Entry608210 entry(*static_cast<Entry608210**>(items40.QBuffer())[i]);
        // the explicit argument passes the entry by reference; a deduced one would copy it once more
        a_out.Add<const Entry608210&>(entry);
    }
    return a_out.iSize;
}
