// Source exposure: mixed (the pinned image listing; a type name of the image, through unmapped/support/StdAllocator.h, labelled there; unmapped/support/FreeFunction_14261c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing, except the test of the hooks and the release of a block, which follow repository unit 0x1382db0 (unmapped/support/HookAllocator1382db0.h); the vector is the compiler's standard header template.
// 0x1342f80 std::vector<wchar_t, StdAllocator_1342f80<wchar_t>>::_Reallocate_exactly
// CI hash: 0x1342f80 ?_Reallocate_exactly@?$vector@_WV?$StdAllocator_1342f80@_W@@@std@@AEAAX_K@Z
// Adapted bodies: HooksAreSet1342f80 and StdAllocator_1342f80::deallocate, from repository unit 0x1382db0.
// std::size_t: the standard library's own names
#include "StdAllocator_1342f80.h"

// Copies the characters to a new block with room for exactly the given number of them, gives the old block back, if there is one, and
// keeps the number of characters.
template void WideBlock1342f80::_Reallocate_exactly(const std::size_t);
