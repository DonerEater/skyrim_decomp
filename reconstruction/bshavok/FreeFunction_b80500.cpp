// Source exposure: mixed (CrashLogger PDB names, also through hkBool.h; the public New Vegas sibling decompilation and the public Fallout 3 sibling decompilation through hkBool.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb80500 IsOrderedBefore
// Adapted bodies: none
#include "FreeFunction_b80500.h"

// The number of the island the body is in.
inline std::uint32_t GetIslandIndex(const hkpEntity_b80500* a_entity)
{
    return a_entity->simulationIsland->storageIndex;
}

// The second bodies only count when the first ones share an island.
hkBool IsOrderedBefore(const IslandMerge_b80500& a_left, const IslandMerge_b80500& a_right)
{
    const std::uint32_t left = GetIslandIndex(a_left.entityA);
    const std::uint32_t right = GetIslandIndex(a_right.entityA);
    if (left < right || (left == right && GetIslandIndex(a_left.entityB) < GetIslandIndex(a_right.entityB))) {
        return true;
    }
    return false;
}
