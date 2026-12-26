// Source exposure: mixed (the pinned image listing; through MemoryManager.h, the sources that header names).
// Code origin: original; the setting and the allocation function follow the merged unit std/Lambdae0fe5a86_a6c660.
// SPDX-License-Identifier: CC0-1.0
// Template from the compiler's standard headers; the source is our own instantiation.
// std::_Allocate, std::_Default_allocate_traits: names of the compiler's own headers
// MemoryManager: from the merged header bscore/MemoryManager.h, labelled there
// GameAllocation: GUESS(low) STANDIN; the name of this header only
// Include this header before every standard header: the setting below has to be known to all of them.
#pragma once

// Builds the standard library without exception handling. The image does not free new storage when copying an element
// fails, so its library was probably built this way (a guess).
#define _HAS_EXCEPTIONS 0

#include <cstddef>
#include <new>

#include "../bscore/MemoryManager.h"

// The game's own allocation function, which takes the memory from the process allocator.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Nothing uses this type. It is here because a header in this repository has to declare the class its file is
// named after, and the compared function is a function template of the standard library, which the compiler's own
// headers declare.
struct GameAllocation
{
};
