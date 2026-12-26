// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ArrayPartitionRecursive_8e25d0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8e25d0 ArrayPartitionRecursive_8e25d0
// CI hash: 0x8e25d0 ?ArrayPartitionRecursive_8e25d0@@YAIAEAU?$Array_8e25d0@U?$SmartPtr_8e25d0@UNavmesh_8e25d0@@@@@@AEBU?$SortFunctor_8e25d0@U?$SmartPtr_8e25d0@UNavmesh_8e25d0@@@@@@II@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_8_o2.cpp:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_8_o2.cpp:1 resembles ArraySwap (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: ArrayPartitionRecursive_8e25d0.
#include "FreeFunction_8e25d0.h"

// Exchanges two 8-byte elements bit for bit.
template <class T>
static inline void ArraySwap(T& arA, T& arB)
{
    std::uint64_t* pA = reinterpret_cast<std::uint64_t*>(&arA);
    std::uint64_t* pB = reinterpret_cast<std::uint64_t*>(&arB);
    std::uint64_t temp = *pA;
    *pA = *pB;
    *pB = temp;
}

// Partitions [aiLowIndex, aiHighIndex] around the first element pivot and returns its final index.
std::uint32_t ArrayPartitionRecursive_8e25d0(
    Array_8e25d0<SmartPtr_8e25d0<Navmesh_8e25d0>>& arArray,
    const SortFunctor_8e25d0<SmartPtr_8e25d0<Navmesh_8e25d0>>& arFunctor,
    std::uint32_t aiLowIndex,
    std::uint32_t aiHighIndex)
{
    std::uint32_t low = aiLowIndex;
    std::uint32_t high = aiHighIndex;
    const SmartPtr_8e25d0<Navmesh_8e25d0>& pivot = arArray[aiLowIndex];
    while (low < high)
    {
        while (low < high && arFunctor(arArray[high], pivot) > 0)
        {
            --high;
        }
        while (low < high && arFunctor(arArray[low], pivot) <= 0)
        {
            ++low;
        }
        if (low < high)
        {
            ArraySwap(arArray[low], arArray[high]);
        }
    }
    ArraySwap(arArray[aiLowIndex], arArray[high]);
    return high;
}
