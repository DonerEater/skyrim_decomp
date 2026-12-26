// Source exposure: mixed (the pinned image listing; the sibling decompilation; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations through hkArray.h).
// Code origin: the body follows the sibling's PartitionMotionPairs; layouts from the CrashLogger PDB and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/simulation/continuous/hkpcontinuoussimulation.cpp:2275
// 0x10d9100 PartitionFixedOrKeyframed
// Adapted bodies: PartitionFixedOrKeyframed and Swap, from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0)
#include "FreeFunction_10d9100.h"

namespace
{
    // Exchanges two values.
    template <class T>
    inline void Swap(T& a_left, T& a_right)
    {
        T temp = a_left;
        a_left = a_right;
        a_right = temp;
    }
}

// Looks at the last a_numNew violations and moves those with a fixed or keyframed body to the front of the array, behind
// the a_numFixed that are already there.
void PartitionFixedOrKeyframed(hkArray<ConstraintViolation>& a_violations, int& a_numFixed, int a_numNew)
{
    for (int i = a_violations._size - a_numNew; i < a_violations._size; ++i) {
        const hkpEntity* const* entities = a_violations._data[i].constraint->internal->entities;
        if (entities[0]->isFixedOrKeyframed() || entities[1]->isFixedOrKeyframed()) {
            int slot = a_numFixed++;
            Swap(a_violations._data[slot], a_violations._data[i]);
        }
    }
}
