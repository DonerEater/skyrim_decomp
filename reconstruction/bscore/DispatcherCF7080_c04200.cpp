// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: DispatcherCF7080::Func00cf7080.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/dispatch/broadphase/hkptypedbroadphasedispatcher.cpp:80
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/dispatch/broadphase/hkptypedbroadphasedispatcher.cpp:47 resembles HandleCF7080::getOwner (the same short helper as in the f3_decomp file)
// Adapted bodies: DispatcherCF7080::Func00cf7080, from src/havok/physics/collide/dispatch/broadphase/hkptypedbroadphasedispatcher.cpp of momusdigital/f3_decomp@f5bac1b5, CC0-1.0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc04200 DispatcherCF7080::Func00cf7080
// CI hash: 0xc04200 ?Func00cf7080@DispatcherCF7080@@QEAAXPEAUPairCF7080@@HPEBUFilterCF7080@@@Z
#include "DispatcherCF7080_c04200.h"

// Passes every pair that the filter admits to the handler for its two types.
void DispatcherCF7080::Func00cf7080(PairCF7080* pairs, int numPairs, const FilterCF7080* filter)
{
    while (--numPairs >= 0)
    {
        const void* a = pairs->m_kPointA->getOwner();
        const void* b = pairs->m_kPointB->getOwner();
        if (filter->IsCollisionEnabled(a, b).m_cBooleanValue)
        {
            int typeA = pairs->m_kPointA->m_type;
            int typeB = pairs->m_kPointB->m_type;
            m_handlers[typeA][typeB]->addPair(*pairs);
        }
        pairs++;
    }
}
