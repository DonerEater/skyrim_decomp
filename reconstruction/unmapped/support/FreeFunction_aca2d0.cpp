// Source exposure: mixed (names and declarations from the sibling decompilation; bshavok/hkMemoryAllocator_aa3a70.h labelled there; bshavok/LocalPointerArray_1b2b10.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionaca2d0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xaca2d0 Functionaca2d0
// CI hash: 0xaca2d0 ?Functionaca2d0@@YAXPEAUObject_aca2d0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141700000_0_o2.cpp:7
// Adapted bodies: Functionaca2d0, from src/f4staging/f4blk_141700000_0_o2.cpp (0x141700da0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_aca2d0.h"

// When the block is set, passes it to the thread's allocator and clears the pointer.
void Functionaca2d0(Object_aca2d0* a_object)
{
    void* ptr = a_object->pointer90;
    if (ptr != nullptr) {
        MemoryRouter_aca2d0* router = static_cast<MemoryRouter_aca2d0*>(TlsGetValue(g_stackMemorySlot));
        router->allocator58->sub_1409C7AF0(ptr);
        a_object->pointer90 = nullptr;
    }
}
