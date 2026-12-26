// Source exposure: mixed (through BSTArray.h, community headers; the pinned image listing).
// Code origin: original; the array and its destructor come from BSTArray.h
// SPDX-License-Identifier: CC0-1.0
// 0x11de900 BSTArray<Element11de900>::`vector deleting destructor'
// CI hash: 0x11de900 ??_E?$BSTArray@UElement11de900@@@@QEAAPEAXI@Z
// Adapted bodies: none
#include "BSTArray_11de900.h"

// emission helper, not compared
void DeleteArrays11de900(BSTArray<Element11de900>* a_arrays)
{
    delete[] a_arrays;
}
