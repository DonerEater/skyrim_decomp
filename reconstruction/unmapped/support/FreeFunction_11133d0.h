// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bshavok/LocalPointerArray_1b2b10.h, bshavok/hkVector4.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function11133d0: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// apArg1, apArg2, verts: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names adapted from the file named in the .cpp
// StridedVertices_11133d0, strided: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// Object_11133d0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// numVertices, striding: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// VertexArray_11133d0: STANDIN GUESS(low); own declaration of only what the code uses
// Function11286c0, Function11132b0, data, size, capacityAndFlags, value08, value18, unk00, unk0C, unk10, kDontFree, kCapacityMask: GUESS(low)
// hkVector4: from bshavok/hkVector4.h, labelled there
// GetArrayHeap, ArrayHeap::BlockFree: from bshavok/LocalPointerArray_1b2b10.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/LocalPointerArray_1b2b10.h"
#include "bshavok/hkVector4.h"

// Growable array of four-float vertices whose storage goes back to the array heap.
struct VertexArray_11133d0
{
    static constexpr std::uint32_t kDontFree = 0x80000000;
    static constexpr int           kCapacityMask = 0x3fffffff;

    // Starts empty, with storage that is not to be freed.
    VertexArray_11133d0() : data(nullptr), size(0), capacityAndFlags(kDontFree) {}
    // Empties the array and frees the storage when the array owns it.
    ~VertexArray_11133d0()
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            GetArrayHeap().BlockFree(data, (capacityAndFlags & kCapacityMask) * static_cast<int>(sizeof(hkVector4)));
        }
    }

    hkVector4* data;              // 00
    int        size;              // 08
    int        capacityAndFlags;  // 0C
};
static_assert(sizeof(VertexArray_11133d0) == 0x10, "VertexArray_11133d0 size");

// Vertices given as a pointer, a count and a step in bytes.
struct StridedVertices_11133d0
{
    const hkVector4* data;         // 00
    int              numVertices;  // 08
    int              striding;     // 0C
};
static_assert(sizeof(StridedVertices_11133d0) == 0x10, "StridedVertices_11133d0 size");

// What the code uses of the second argument: two counts; the other members only keep the places.
struct Object_11133d0
{
    std::uint64_t unk00;    // 00
    int           value08;  // 08
    std::uint32_t unk0C;    // 0C
    std::uint64_t unk10;    // 10
    int           value18;  // 18
};
static_assert(offsetof(Object_11133d0, value18) == 0x18, "Object_11133d0::value18 offset");

// guess: fills the object from the vertices. Not reconstructed here; callee at 0x11132b0.
void Function11132b0(StridedVertices_11133d0* strided, Object_11133d0* apArg2);
// guess: adds vertices for the first argument to the array. Not reconstructed here; callee at 0x11286c0.
void Function11286c0(void* apArg1, VertexArray_11133d0* verts);

// Passes the vertices collected from the first argument on with the object, or clears its two counts when there are none.
void Function11133d0(void* apArg1, Object_11133d0* apArg2);
