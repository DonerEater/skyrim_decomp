// Source exposure: mixed (names and declarations from the sibling decompilation; bshavok/LocalPointerArray_1b2b10.h labelled there; bshavok/hkArrayUtil.h labelled there; bshavok/hkMemoryAllocator_aaa830.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: PhysicsSystem_b2abf0::Functionb2abf0.
// systems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// world, bodies, a, b, c, d: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// PhysicsSystem_b2abf0, PhysicsWorld_b2abf0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// PointerArray, ArrayHeap, g_arrayHeap, PointerArray::GetCapacity, PointerArray::capacityAndFlags, PointerArray::count, PointerArray::items, PointerArray::kDontFree: from bshavok/LocalPointerArray_1b2b10.h, labelled there
// hkArrayUtil, hkArrayUtil::_reserveMore: from bshavok/hkArrayUtil.h, labelled there
// hkMemoryAllocator: from bshavok/hkMemoryAllocator_aaa830.h, labelled there
// PhysicsSystem_b2abf0::Functionb2abf0, Functionb2ace0, unk00, unk90: GUESS(low); names chosen here: names with an address, unk and Unk_ names say the place, the others the use
// Placement of world and bodies: OBSERVED
#pragma once

#include "../../bshavok/LocalPointerArray_1b2b10.h"
#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkMemoryAllocator_aaa830.h"

#include <cstddef>
#include <cstdint>

// Partial view of PhysicsWorld: bodies; the unknown members only keep the places.
struct PhysicsWorld_b2abf0
{
    std::uint64_t unk00[15];  // 00
    void*         bodies;     // 78
};

// Partial view of PhysicsSystem: world; the unknown members only keep the places.
struct PhysicsSystem_b2abf0
{
    // When the world and its bodies are set, puts this system alone into an array and passes it with the four arguments to Functionb2ace0.
    void Functionb2abf0(void* a, void* b, void* c, void* d);

    std::uint64_t        unk00[17];  // 00
    PhysicsWorld_b2abf0* world;      // 88
    std::uint64_t        unk90[8];   // 90
};
static_assert(sizeof(PhysicsSystem_b2abf0) == 0xD0, "PhysicsSystem_b2abf0 size");

void Functionb2ace0(PointerArray<PhysicsSystem_b2abf0>* systems, void* a, void* b, void* c, void* d);  // callee at 0xb2ace0
