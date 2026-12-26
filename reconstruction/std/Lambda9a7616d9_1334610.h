// Source exposure: mixed (the pinned image listing and its run-time type information; the compiler's standard <functional>; through MemoryManager.h, community headers and sibling symbol-file names; the public Fallout 4 sibling, named by the origin check only).
// Code origin: explicit instantiation of the compiler's std::_Global_new.
// SPDX-License-Identifier: CC0-1.0
// std::_Global_new, std::_Func_impl_no_alloc: the toolchain's own <functional>
// Lambda9a7616d9: from unmapped/support/Lambda9a7616d9_133bd30.h, labelled there
// Wrapper1334610: GUESS(low); a short name for the instantiation
// a_size: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../bscore/MemoryManager.h"
#include "../unmapped/support/Lambda9a7616d9_133bd30.h"

// Inferred: the game replaces the global allocation function, so that the standard library takes its memory from here.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The holder of the callable, as a std::function keeps it on the heap.
using Wrapper1334610 = std::_Func_impl_no_alloc<Lambda9a7616d9, void, BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&>;  // made and filled by the compared 0x1334610
static_assert(sizeof(Wrapper1334610) == 0x50, "Wrapper1334610 size");
