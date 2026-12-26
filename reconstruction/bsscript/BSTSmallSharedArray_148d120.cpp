// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1426e4f60.cpp:154
// 0x148d120 BSTSmallSharedArray<BSTSmartPointer148d120<BoundScript>>::operator=
// CI hash: 0x148d120 ??4?$BSTSmallSharedArray@V?$BSTSmartPointer148d120@VBoundScript@@UBSTSmartPointerIntrusiveRefCount148d120@@@@@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: BSTSmallSharedArray::operator= with Acquire and the members of BSTSmartPointer148d120 it uses follow the cited body of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSTSmallSharedArray_148d120.h"

template BoundScriptList148d120& BoundScriptList148d120::operator=(const BoundScriptList148d120& a_other);
