// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; declarations of bscore/BSTScatterTable.h and unmapped/support/ScatterTableTraits_1095730.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in bscore/BSTScatterTable.h.
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTable, Rehash: SYMBOLS(tesv-2013-map); from bscore/BSTScatterTable.h, labelled there
// ScatterTableTraits_1095730: from unmapped/support/ScatterTableTraits_1095730.h, labelled there
#pragma once

#include "ScatterTableTraits_1095730.h"

// Gives the table the array inside it as its block, with all entries free.
extern template void BSTScatterTable<ScatterTableTraits_1095730>::Rehash();  // compared: 0x1096030
