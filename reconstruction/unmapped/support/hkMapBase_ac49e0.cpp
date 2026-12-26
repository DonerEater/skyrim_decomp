// Source exposure: mixed (the pinned image listing; through hkContainerHeapAllocator.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the first map layout and the allocator come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac49e0 hkMapBase_ac49e0::FreeStorage
// 0xac4a10 hkMapBase_ac4a10::FreeStorage
// 0xac5ab0 hkMapBase_ac49e0::Reserve
// 0xac5ad0 hkMapBase_ac4a10::Reserve
// Adapted bodies: none
#include "hkMapBase_ac49e0.h"

#include "../../bshavok/hkContainerHeapAllocator.h"

// Gives the slots back to the heap unless the map does not own them.
void hkMapBase_ac49e0::FreeStorage()
{
    if ((m_numElems & kDontFree) == 0) {
        hkContainerHeapAllocator::getAllocator().BlockFree(m_elem, (m_hashMod + 1) * static_cast<std::int32_t>(sizeof(Pair)));
    }
}

// Resizes to a power of two, at least four, with three or more slots for each expected element.
void hkMapBase_ac49e0::Reserve(std::int32_t a_numElems)
{
    const std::int32_t minSlots = a_numElems * 3;
    std::int32_t numSlots = 4;
    while (numSlots < minSlots) {
        numSlots *= 2;
    }
    Resize(numSlots);
}

// Gives the slots back to the heap unless the map does not own them.
void hkMapBase_ac4a10::FreeStorage()
{
    if ((m_numElems & kDontFree) == 0) {
        hkContainerHeapAllocator::getAllocator().BlockFree(m_elem, (m_hashMod + 1) * static_cast<std::int32_t>(sizeof(Pair)));
    }
}

// Resizes to a power of two, at least four, with three or more slots for each expected element.
void hkMapBase_ac4a10::Reserve(std::int32_t a_numElems)
{
    const std::int32_t minSlots = a_numElems * 3;
    std::int32_t numSlots = 4;
    while (numSlots < minSlots) {
        numSlots *= 2;
    }
    Resize(numSlots);
}
