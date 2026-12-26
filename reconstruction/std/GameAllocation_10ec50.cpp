// Source exposure: mixed (sibling source f4_decomp, cited for a resemblance only; the pinned image listing; through MemoryManager.h, the sources that header names).
// Code origin: original; explicit instantiation of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// 0x10ec50 std::_Allocate<16>
// CI hash: 0x10ec50 ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (operatornew in the origin check) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "GameAllocation_10ec50.h"

#include <vector>

// Allocates storage; blocks of 4096 bytes and more are aligned to 32 bytes and keep their real address in front.
template void* std::_Allocate<16, std::_Default_allocate_traits, 0>(std::size_t);
