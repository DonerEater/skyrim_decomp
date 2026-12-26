// Source exposure: mixed (names and declarations from the sibling decompilation; bshavok/hkMemoryAllocator_aa3a70.h labelled there; bshavok/LocalPointerArray_1b2b10.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionaca2d0.
// ptr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// hkMemoryAllocator, hkMemoryAllocator::sub_1409C7AF0: from bshavok/hkMemoryAllocator_aa3a70.h, labelled there
// g_stackMemorySlot, TlsGetValue: from bshavok/LocalPointerArray_1b2b10.h, labelled there
// router, Functionaca2d0, Object_aca2d0, MemoryRouter_aca2d0, pointer90, allocator58, a_object, unk00: GUESS(low); names chosen here: names with an address, unk and Unk_ names say the place, the others the use
// Placement of pointer90: OBSERVED
#pragma once

#include "../../bshavok/hkMemoryAllocator_aa3a70.h"
#include "../../bshavok/LocalPointerArray_1b2b10.h"

#include <cstddef>
#include <cstdint>

// Partial view of the object: a block pointer; the unknown members only keep the places.
struct Object_aca2d0
{
    std::uint64_t unk00[18];  // 00
    void*         pointer90;  // 90
};

// Partial view of the thread's memory object: the allocator used here.
struct MemoryRouter_aca2d0
{
    std::uint64_t      unk00[11];    // 00
    hkMemoryAllocator* allocator58;  // 58
};

// When the block is set, passes it to the thread's allocator and clears the pointer.
void Functionaca2d0(Object_aca2d0* a_object);
