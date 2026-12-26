// Source exposure: mixed (the pinned image listing and its RTTI names; community declarations; through the included headers, sibling source and community function bodies).
// Code origin: the resize itself is NiTArray::SetSize of gamebryo/nimain/NiTArray_3fb9e0.h; this header adds the allocation policy, adapted from CommonLibSSE-NG, and the element class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiTMallocInterface::NewArray and NiTMallocInterface::Deallocate, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTCollection.h:34 and :39 (MIT). Changes: the array function has the name that the merged SetSize calls, it takes a 32-bit count as SetSize does, and the two heap functions are the merged ones at 0xeac790 and 0xeaca30.
// NiTMallocInterface: STANDIN EXE_RTTI; declared again because none of the merged ones has NewArray, the function that the merged NiTArray::SetSize calls
// NiTMallocInterface::Deallocate, a_numElements, a_array: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTMallocInterface::NewArray: GUESS(low); the name that the merged NiTArray::SetSize calls, CommonLibSSE-NG calls it Allocate
// NiAVObject: STANDIN EXE_RTTI; a flat view, the classes between it and NiRefObject are left out
// NiTArray, NiPointer, NiRefObject, Unlockeac790, Unlockeaca30: from gamebryo/nimain/NiTArray_3fb9e0.h, bscore/Unlockeac790.h and bscore/Unlockeaca30.h, labelled there
#pragma once

#include "../../bscore/Unlockeac790.h"
#include "../../bscore/Unlockeaca30.h"
#include "NiTArray_3fb9e0.h"

// Allocation policy of an array whose elements are plain memory: nothing is constructed or destroyed.
template <class T>
class NiTMallocInterface
{
public:
    // Allocates room for the elements without clearing it.
    static T* NewArray(unsigned int a_numElements)
    {
        return static_cast<T*>(Unlockeac790::Functioneac790(sizeof(T) * a_numElements));
    }

    // Frees the block without releasing the elements.
    static void Deallocate(T* a_array) { Unlockeaca30::Functioneaca30(a_array); }
};

// The element class is only reached through its reference count here.
class NiAVObject : public NiRefObject {};

static_assert(sizeof(NiTArray<NiPointer<NiAVObject>, NiTMallocInterface<NiPointer<NiAVObject>>>) == 0x18, "NiTArray size");
