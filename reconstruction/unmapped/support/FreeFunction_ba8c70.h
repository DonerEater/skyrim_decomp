// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bshavok/LocalPointerArray_1b2b10.h, labelled there; bshavok/hkArray.h, labelled there; leaves/HavokRouterArrayTeardownDeallocators.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Ownerba8c70::~Ownerba8c70: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// Ownerba8c70, Calleeba8d80, pointers, a_owner, unk08: GUESS(low)
// ArrayHeap, GetArrayHeap, BlockFree: from bshavok/LocalPointerArray_1b2b10.h, labelled there
// hkArray, _data, _size, _capacityAndFlags: from bshavok/hkArray.h, labelled there
// CleanupTargetba6b20: from leaves/HavokRouterArrayTeardownDeallocators.h, labelled there
#pragma once

#include "../../bshavok/LocalPointerArray_1b2b10.h"
#include "../../bshavok/hkArray.h"
#include "../../leaves/HavokRouterArrayTeardownDeallocators.h"

#include <cstdint>

class Ownerba8c70;

void Calleeba8d80(Ownerba8c70* a_owner);  // callee at 0xba8d80, not reconstructed here

// An object with an array of pointers at 0x48; the unknown members only keep the offsets.
class Ownerba8c70
{
public:
    virtual ~Ownerba8c70();

    std::uint64_t  unk08[8];  // 08
    hkArray<void*> pointers;  // 48
};
static_assert(sizeof(Ownerba8c70) == 0x58, "Ownerba8c70 size");
