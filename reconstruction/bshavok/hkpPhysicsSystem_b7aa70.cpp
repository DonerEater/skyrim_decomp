// Source exposure: mixed (sibling decompilation code; community headers through hkpPhysicsSystem_b7afa0.h; names from a sibling symbol file through hkpPhysicsSystem_b7aa70.h; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; removeAll follows the steps of the sibling body named below, read while drafting; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/hkpphysicssystem.cpp:140 (CC0-1.0); removeAll follows the same steps
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb7aa70 hkpPhysicsSystem_b7aa70::removeAll
#include "hkpPhysicsSystem_b7aa70.h"

// Gives up the reference to every part of the system, one kind of part after the other, and empties the lists.
void hkpPhysicsSystem_b7aa70::removeAll()
{
    std::int32_t count = rigidBodies._size;
    for (std::int32_t i = 0; i < count; ++i) {
        if (rigidBodies._data[i]) {
            rigidBodies._data[i]->RemoveReference();
        }
    }
    rigidBodies._size = 0;

    count = phantoms._size;
    for (std::int32_t i = 0; i < count; ++i) {
        if (phantoms._data[i]) {
            phantoms._data[i]->RemoveReference();
        }
    }
    phantoms._size = 0;

    count = constraints._size;
    for (std::int32_t i = 0; i < count; ++i) {
        if (constraints._data[i]) {
            constraints._data[i]->RemoveReference();
        }
    }
    constraints._size = 0;

    count = actions._size;
    for (std::int32_t i = 0; i < count; ++i) {
        if (actions._data[i]) {
            actions._data[i]->RemoveReference();
        }
    }
    actions._size = 0;
}
