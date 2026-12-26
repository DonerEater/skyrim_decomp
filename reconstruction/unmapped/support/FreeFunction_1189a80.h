// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:42048 resembles operator new (operatornew in the origin check) (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14207d3d0.cpp:26 resembles operator new (operatornew in the origin check) (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// a_size, MemoryHeap, a_heap, Alloc, Texture1187a20, Function1189a80, TextureDevice1187a20, a_device: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "../../thirdparty/scaleform/ArrayUnsafeBase_e1f050.h"
#include "Texture1187a20_1187a20.h"

// Takes the memory of an object from a_heap. Null when there is none.
inline void* operator new(std::size_t a_size, MemoryHeap* a_heap) noexcept
{
    return a_heap->Alloc(a_size, nullptr);
}

// Makes an empty texture that belongs to a_device. Null when there is no memory.
Texture1187a20* Function1189a80(TextureDevice1187a20* a_device);  // compared: 0x1189a80
