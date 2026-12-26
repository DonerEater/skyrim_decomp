// Source exposure: mixed (CommonLibSSE-NG declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4c3880 BSTSmartPointer<CountedPointerArray4c3880::Ref>::`vector deleting destructor'
// CI hash: 0x4c3880 ??_E?$BSTSmartPointer@VRef@CountedPointerArray4c3880@@@@QEAAPEAXI@Z
// Adapted bodies: none
#include "CountedPointerArray4c3880.h"

// emission helper, not compared: gives a whole array of pointers back
void CountedPointerArray4c3880::Free(BSTSmartPointer<Ref>* a_array)
{
    delete[] a_array;
}
