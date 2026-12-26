// Source exposure: mixed (the pinned image listing; sibling-build symbol names; CrashLogger PDB names and layouts; the sibling decompilation; CommonLibSSE-NG declarations through hkArray.h).
// Code origin: the body follows the sibling's removeToiEventsOfEntity; layouts from the CrashLogger PDB and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/simulation/continuous/hkpcontinuoussimulation.cpp:3064
// 0x10d5f40 hkpContinuousSimulation::removeToiEventsOfEntity
// Adapted bodies: removeToiEventsOfEntity and its copy helper, from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0)
#include "hkpContinuousSimulation_10d5f40.h"

namespace
{
    // Fills the gap at a_index with the last item; the items are copied eight bytes at a time.
    template <class T>
    inline void removeAtAndCopyLast(hkArray<T>& a_array, int a_index)
    {
        --a_array._size;
        if (a_array._size != a_index) {
            const std::uint64_t* src = reinterpret_cast<const std::uint64_t*>(a_array._data + a_array._size);
            std::uint64_t*       dst = reinterpret_cast<std::uint64_t*>(a_array._data + a_index);
            for (int i = 0; i < static_cast<int>(sizeof(T) / sizeof(std::uint64_t)); ++i) {
                dst[i] = src[i];
            }
        }
    }
}

// Removes every event that has a_entity as one of its two bodies. The contact manager is told first, with the island of
// the body that can move.
void hkpContinuousSimulation::removeToiEventsOfEntity(hkpEntity* a_entity)
{
    for (int i = 0; i < toiEvents._size; ++i) {
        if (toiEvents._data[i].entities[0] == a_entity || toiEvents._data[i].entities[1] == a_entity) {
            hkpToiEvent&         event = toiEvents._data[i];
            hkpSimulationIsland* island;
            if (event.entities[0]->motionType != kMotionFixed) {
                island = event.entities[0]->simulationIsland;
            } else {
                island = event.entities[1]->simulationIsland;
            }
            event.contactMgr->removeToi(island, event.contactPointProperties);
            removeAtAndCopyLast(toiEvents, i);
            --i;
        }
    }
}
