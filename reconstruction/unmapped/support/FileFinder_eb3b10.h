// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and sibling names through the included headers).
// Code origin: the class view follows the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b40000_f_f4.cpp:9
// FileFinder, _AddPath, PathA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_path, kSeparator, kMemoryContext: GUESS(low) STANDIN
// BSTArray, BSTArrayHeapAllocator: declared in bscore/BSTArray_3aa130.h
#pragma once

#include <cstdint>

#include "bscore/BSTArray_3aa130.h"

// Finds files in a list of folders; only the list is declared here.
class FileFinder
{
public:
    void _AddPath(const char* a_path);

    BSTArray<const char*, BSTArrayHeapAllocator> PathA;  // 00
};
