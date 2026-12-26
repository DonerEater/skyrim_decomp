// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; sibling game-code and 2013 map names through bscore/BSTArray_ce0a20.h, labelled there; declarations of skyrim/ai/combat/CombatCoverSearchDebugData_8162b0.h, gamebryo/nimain/NiPointer.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: SetSize.
// T1, T2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// DeleteThis, m_uiRefCount, a_size, pObject, T: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// DebugDataEntry_71fb50, AtomicDecrement_71fb50: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// BSTTuple_71fb50, first, second: STANDIN GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// BSTArray, BSTArrayHeapAllocator, SetSize: from bscore/BSTArray_ce0a20.h, labelled there
// CombatCoverSearchDebugData_71fb50: GUESS(low) STANDIN; partial view of CombatCoverSearchDebugData (skyrim/ai/combat/CombatCoverSearchDebugData_8162b0.h): only the count and one slot
// NiPointer_71fb50, m_pObject: GUESS(low) STANDIN; partial view of NiPointer (gamebryo/nimain/NiPointer.h), only the release
// Unk_00, v, count: GUESS(low); names chosen here: the address or the use
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

// Takes one reference off and returns what is left.
inline long AtomicDecrement_71fb50(long* v)
{
    long count = _InterlockedDecrement(v);  // the count is shared between threads
    return count;
}

// A counted object.
class CombatCoverSearchDebugData_71fb50
{
public:
    virtual void Unk_00();      // 00
    virtual void DeleteThis();  // 01

    long m_uiRefCount;  // 08
};

// Holds a counted pointer.
template <class T>
class NiPointer_71fb50
{
public:
    // Starts empty.
    NiPointer_71fb50() : m_pObject(0)
    {}
    // Drops the held object, if any, and deletes it when nothing else holds it.
    ~NiPointer_71fb50()
    {
        T* pObject = m_pObject;
        if (pObject && AtomicDecrement_71fb50(&pObject->m_uiRefCount) == 0) {
            pObject->DeleteThis();
        }
    }
    T* m_pObject;  // 00
};

// A pair of values.
template <class T1, class T2>
struct BSTTuple_71fb50
{
    T1 first;   // 00
    T2 second;  // 08
};

typedef BSTTuple_71fb50<std::uint32_t, NiPointer_71fb50<CombatCoverSearchDebugData_71fb50> > DebugDataEntry_71fb50;
