// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc71500 CharBuffer_c71500::Extend
// CI hash: 0xc71500 ?Extend@CharBuffer_c71500@@QEAAPEADXZ
// Adapted bodies: none
// CharBuffer_c71500, Extend, text, extra, filler, end: GUESS(low) STANDIN; the class is unknown, only what the function reads is declared
// hkArray, hkArrayUtil, hkMemoryAllocator, hkContainerHeapAllocator: from bshavok/hkReferencedObject_af3a50.h, labelled there

#include "CharBuffer_c71500.h"

// The block may have to grow twice: for the filler and for the zero.
char* CharBuffer_c71500::Extend()
{
    text.setSize(extra + text._size, filler);
    if (text._size == (text._capacityAndFlags & hkArray<char>::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &text, sizeof(char));
    }
    char* end = text._data + text._size;
    *end = 0;
    return end;
}
