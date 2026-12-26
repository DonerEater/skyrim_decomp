// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the functions are the compiler's own standard library template; the instantiations are ours.
// SPDX-License-Identifier: CC0-1.0
// StdElement12fbb0, StdElement12fcf0: GUESS(low) STANDIN; two 4-byte element types, one for each vector. The code shows only a copied 4-byte value
// std::vector<>::_Change_array: CRASHLOGGER_PDB(59818@2026.10.24)
// std::_Allocate, std::vector<>::_Emplace_reallocate: the C++ standard library
#pragma once

// Builds the standard library without exception handling. The image does not give the new block back when copying the
// elements fails, so its library was probably built this way (a guess; merged std/Lambdae0fe5a86_a6c660.h does the same).
#define _HAS_EXCEPTIONS 0

#include <cstddef>
#include <vector>

// The elements of the two vectors.
enum class StdElement12fbb0 : unsigned int
{
};

enum class StdElement12fcf0 : int
{
};

// Steps of the library that are functions of their own in the image.
// noinline: the image calls this instantiation out of line, at 0x10ec50.
extern template void* std::_Allocate<16, std::_Default_allocate_traits, 0>(std::size_t);
// noinline: the image calls these two instantiations out of line, both at 0x130240.
extern template void std::vector<StdElement12fbb0>::_Change_array(StdElement12fbb0*, std::size_t, std::size_t);
extern template void std::vector<StdElement12fcf0>::_Change_array(StdElement12fcf0*, std::size_t, std::size_t);
