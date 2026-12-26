// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers; the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; the array and the point come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathBounds1248040, AddLast, min, max, points, state: GUESS(low) STANDIN; the image has no name for the owner
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

#include <cstddef>
#include <cstdint>

// The points of a path with the box around them. FreeFunction_12482a0.h has another partial view of the same object, up to the state;
// it calls the first two points start and end.
class PathBounds1248040
{
public:
    // Widens the box by the last point and appends that point once more.
    void AddLast();  // compared: 0x1248040

    NiPoint3                                             min;     // 00
    NiPoint3                                             max;     // 0C
    BSTArray<NiPoint3, BSTSmallArrayHeapAllocator<120>> points;  // 18
    std::uint32_t                                        state;   // A0
};
static_assert(offsetof(PathBounds1248040, points) == 0x18, "points offset");
static_assert(offsetof(PathBounds1248040, state) == 0xA0, "state offset");

// callee at 0x124aa60; compared in bscore/BSTArray_124aa60.cpp with an element of three numbers, before their type was known.
// noinline: the function at 0x1248040 calls this instantiation out of line, at 0x124aa60.
extern template std::uint32_t BSTArray<NiPoint3, BSTSmallArrayHeapAllocator<120>>::Add(const NiPoint3&);
