// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_a_f4.cpp:9
// 0x1250680 BSTObjectArena1250680::Clear
// CI hash: 0x1250680 ?Clear@?$BSTObjectArena1250680@UArenaItem1250680@@VArenaAllocator1250680@@$0BAA@@@QEAAX_N@Z
// Adapted bodies: BSTObjectArena::Clear, ClearFront and RemoveHeadPage from the sibling source above.
#include "BSTObjectArena1250680.h"

// Empties the arena of items with a shared object.
template void BSTObjectArena1250680<ArenaItem1250680, ArenaAllocator1250680, 256>::Clear(bool);
