// Source exposure: mixed (the pinned image listing and its run-time type information; the compiler's standard <functional>; through MemoryManager.h, community headers and sibling symbol-file names; the public Fallout 4 sibling, named by the origin check only).
// Code origin: explicit instantiation of the compiler's std::_Global_new.
// SPDX-License-Identifier: CC0-1.0
// std::_Global_new, std::_Func_impl_no_alloc: the toolchain's own <functional>
// Lambda272eb9f9: from unmapped/support/Lambda272eb9f9_133bca0.h, labelled there
// Wrapper13344d0: GUESS(low); a short name for the instantiation
// a_size: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../bscore/MemoryManager.h"
#include "../unmapped/support/Lambda272eb9f9_133bca0.h"

// Inferred: the game replaces the global allocation function, so that the standard library takes its memory from here.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The holder of the callable, as a std::function keeps it on the heap.
using Wrapper13344d0 = std::_Func_impl_no_alloc<Lambda272eb9f9, void, BSPlatform::BNetResult, std::uint64_t, BSTArray<std::uint64_t, BSTArrayHeapAllocator> const&>;  // made and filled by the compared 0x13344d0
static_assert(sizeof(Wrapper13344d0) == 0x50, "Wrapper13344d0 size");
