// Source exposure: mixed (community declarations and CrashLogger PDB layouts through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Elementc30a10, Manifoldc30a10, Recordc30a10: STANDIN GUESS(low); partial views with only the members the function uses
// unk00, unk18, elements, manifold: GUESS(low)
// Callbackc30a10, Functionc9caf0, a_manifold, a_record: GUESS(low); the merged FreeFunction_c31090.h declares the callback without parameters, as it only stores the address
// hkHeapArray: from bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"

// Eight bytes: the element size the callee uses when it makes room in the array.
struct Elementc30a10
{
    std::uint64_t unk00;  // 00
};

struct Manifoldc30a10
{
    hkHeapArray<Elementc30a10> elements;  // 00
};
static_assert(sizeof(Manifoldc30a10) == 0x10, "Manifoldc30a10 size");

struct Recordc30a10
{
    std::uint64_t  unk00;     // 00
    Manifoldc30a10 manifold;  // 08
    std::uint64_t  unk18;     // 18
};
static_assert(offsetof(Recordc30a10, manifold) == 0x08, "Recordc30a10::manifold offset");
static_assert(sizeof(Recordc30a10) == 0x20, "Recordc30a10 size");

void Functionc9caf0(Manifoldc30a10* a_manifold);  // callee at 0xc9caf0, presumably makes room for the first elements

// Its address is stored in three tables of callbacks (the function at 0xc31090 fills one of them).
void* Callbackc30a10(const void*, void*, Recordc30a10* a_record);  // compared: 0xc30a10
