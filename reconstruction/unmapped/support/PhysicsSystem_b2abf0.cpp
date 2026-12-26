// Source exposure: mixed (names and declarations from the sibling decompilation; bshavok/LocalPointerArray_1b2b10.h labelled there; bshavok/hkArrayUtil.h labelled there; bshavok/hkMemoryAllocator_aaa830.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: PhysicsSystem_b2abf0::Functionb2abf0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xb2abf0 PhysicsSystem_b2abf0::Functionb2abf0
// CI hash: 0xb2abf0 ?Functionb2abf0@PhysicsSystem_b2abf0@@QEAAXPEAX000@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418b0000_1_f4.cpp:430
// Adapted bodies: PhysicsSystem_b2abf0::Functionb2abf0, from src/f4staging/f4blk_1418b0000_1_f4.cpp (0x1418b1f80) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "PhysicsSystem_b2abf0.h"

// When the world and its bodies are set, puts this system alone into an array and passes it with the four arguments to Functionb2ace0.
void PhysicsSystem_b2abf0::Functionb2abf0(void* a, void* b, void* c, void* d)
{
    if (world && world->bodies) {
        PointerArray<PhysicsSystem_b2abf0> systems;
        systems.items = nullptr;
        systems.count = 0;
        systems.capacityAndFlags = PointerArray<PhysicsSystem_b2abf0>::kDontFree;
        if (systems.count == systems.GetCapacity()) {
            // guess: the array heap is the same allocator seen through the array helper's class
            hkArrayUtil::_reserveMore(*reinterpret_cast<hkMemoryAllocator*>(&g_arrayHeap), &systems, sizeof(PhysicsSystem_b2abf0*));
        }
        systems.items[systems.count] = this;
        ++systems.count;
        Functionb2ace0(&systems, a, b, c, d);
    }
}
