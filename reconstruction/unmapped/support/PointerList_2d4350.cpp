// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the list walk follows the merged unit unmapped/support/FreeFunction_995f30.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2d4350 PointerList<NiPointer<NiRefObject>,ProcessListMemory>::Clear
// 0x995be0 PointerList<HandleReference,ScrapListMemory>::~PointerList
// 0x996060 PointerList<HandleReference,ScrapListMemory>::Erase
// CI hash: 0x2d4350 ?Clear@?$PointerList@V?$NiPointer@VNiRefObject@@@@UProcessListMemory@@@@QEAAXXZ
// CI hash: 0x995be0 ??1?$PointerList@VHandleReference@@UScrapListMemory@@@@QEAA@XZ
// CI hash: 0x996060 ?Erase@?$PointerList@VHandleReference@@UScrapListMemory@@@@QEAA?AVIterator@1@AEBV21@@Z
// Adapted bodies: PointerList::Clear, from Function995f30 in unmapped/support/FreeFunction_995f30.cpp (CC0-1.0), rewritten as a member of a list class
#include "PointerList_2d4350.h"

// Empties a list of counted objects.
template void PointerList<NiPointer<NiRefObject>, ProcessListMemory>::Clear();

// Destroys a list of game references.
template PointerList<HandleReference, ScrapListMemory>::~PointerList();

// Removes one entry from a list of game references.
template PointerList<HandleReference, ScrapListMemory>::Iterator PointerList<HandleReference, ScrapListMemory>::Erase(const Iterator& a_position);
