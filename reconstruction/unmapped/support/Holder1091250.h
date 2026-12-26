// Source exposure: mixed (names and declarations from the sibling decompilation and repository headers; bshavok/hkReferencedObject_aa26b0.h and bscore/MemoryContextScope.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Holder1091250::SetChild.
// Holder1091250, Child_1091250: GUESS(low); own names, the address is in them
// Holder1091250::SetChild, m_pChild, m_pOwner: GUESS(low); own names after what the body does
// pkChild, unk00, guard: GUESS(low); own names
// hkReferencedObject, AddReference, RemoveReference: from bshavok/hkReferencedObject_aa26b0.h, labelled there
// MemoryContextScope: from bscore/MemoryContextScope.h, labelled there
#pragma once

#include "../../bshavok/hkReferencedObject_aa26b0.h"

struct Holder1091250;

// A counted object that remembers who holds it.
struct Child_1091250 : hkReferencedObject
{
    Holder1091250* m_pOwner;
};

struct Holder1091250
{
    void* unk00;
    Child_1091250* m_pChild;
    void SetChild(Child_1091250* pkChild);
};
