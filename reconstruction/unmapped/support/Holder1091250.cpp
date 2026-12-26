// Source exposure: mixed (names and declarations from the sibling decompilation and repository headers; bshavok/hkReferencedObject_aa26b0.h and bscore/MemoryContextScope.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Holder1091250::SetChild.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c80000_o2.cpp:14628
// 0x1091250 Holder1091250::SetChild
// CI hash: 0x1091250 ?SetChild@Holder1091250@@QEAAXPEAUChild_1091250@@@Z
// Adapted bodies: Holder1091250::SetChild, from src/staging/blk_00c80000_o2.cpp of momusdigital/fnv_decomp@2b07cb3e, CC0-1.0.
// hkReferencedObject, AddReference, RemoveReference: from bshavok/hkReferencedObject_aa26b0.h
// MemoryContextScope: from bscore/MemoryContextScope.h
#include "Holder1091250.h"
#include "../../bscore/MemoryContextScope.h"

// Swaps the held child for another one, moving the reference and the back pointer, under allocation context 50.
void Holder1091250::SetChild(Child_1091250* pkChild)
{
    MemoryContextScope guard(50);
    if (m_pChild != nullptr)
    {
        m_pChild->m_pOwner = nullptr;
        m_pChild->RemoveReference();
    }
    if (pkChild != nullptr)
    {
        pkChild->AddReference();
        pkChild->m_pOwner = this;
    }
    m_pChild = pkChild;
}
