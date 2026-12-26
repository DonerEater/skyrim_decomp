// Source exposure: mixed (the pinned image listing; declarations of bscore/BSTScatterTable.h and bscore/BSFixedString.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in bscore/BSTScatterTable.h.
// SPDX-License-Identifier: CC0-1.0
// 0x11d5d60 BSTScatterTable<ScatterTableTraits_11d5d60>::Rehash
// CI hash: 0x11d5d60 ?Rehash@?$BSTScatterTable@UScatterTableTraits_11d5d60@@@@QEAAXXZ
// Labels: ScatterTableTraits_11d5d60.h.
// Adapted bodies: none.
#include "ScatterTableTraits_11d5d60.h"

// Gives the table the array inside it as its block, with all entries free.
// BUG: on a table already in use the original doubles the size but gets the same array again. It marks every entry in it as
// free, so what the table held is lost, and goes on marking as many entries again behind the end of the array.
template void BSTScatterTable<ScatterTableTraits_11d5d60>::Rehash();
