// Source exposure: mixed (the sibling decompilation; the pinned image listing; names from BSTBTreePolicy_61ae10.h, ScrapHeapAllocator1d04c0.h and BSFixedString.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSTObjectArena::~BSTObjectArena, BSTObjectArena::FreeFrontPage.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x107a620 BSTObjectArena<Element107a620, BSTObjectArenaScrapAlloc, 32>::~BSTObjectArena
// CI hash: 0x107a620 ??1?$BSTObjectArena@UElement107a620@@UBSTObjectArenaScrapAlloc@@$0CA@@@QEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_f_o2.cpp:234
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_f_o2.cpp:214
// Adapted bodies: BSTObjectArena::~BSTObjectArena and BSTObjectArena::FreeFrontPage, from src/f4staging/f4blk_141d20000_f_o2.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSTObjectArena_107a620.h"

// The compared destructor; it destroys what is left in the queue and gives every page back to the allocator.
template BSTObjectArena<Element107a620, BSTObjectArenaScrapAlloc, 32>::~BSTObjectArena();
