// Source exposure: mixed (the pinned image listing; a type name of the image, through unmapped/support/StdAllocator_1342f80.h, labelled there; unmapped/support/HookedVector_12735a0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing, except the allocator's test of the hooks and its release of a block, which are those of repository unit 0x1342f80; the vector is the compiler's standard header template, its element that of repository unit 0x13cf8e0.
// 0x13d05d0 std::vector<Item760, StdAllocator_1342f80<Item760>>::_Reallocate_exactly
// CI hash: 0x13d05d0 ?_Reallocate_exactly@?$vector@UItem760@@V?$StdAllocator_1342f80@UItem760@@@@@std@@AEAAX_K@Z
// Adapted bodies: none in this file. HooksAreSet1342f80 and StdAllocator_1342f80::deallocate stand in unmapped/support/StdAllocator_1342f80.h (repository unit 0x1342f80).
// std::size_t: the standard library's own names
#include "Item760_13d05d0.h"

// Moves the elements to a new block with room for exactly the given number of them, destroys the old ones and gives their block back, if
// there is one, and keeps the number of elements.
template void ItemVector13d05d0::_Reallocate_exactly(const std::size_t);
