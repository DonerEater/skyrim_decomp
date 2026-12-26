// Source exposure: mixed (the pinned image listing; through BSTScatterTableKernel_12b7770.h, sibling game-code names).
// Code origin: the table follows the merged 0x1f8e20 (bscore/HashMap_1f8e20); the entry type, the end marker and the two members after the table differ.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x1f9640 HashMap_1f9640::HashMap_1f9640
// CI hash: 0x1f9640 ??0HashMap_1f9640@@QEAA@_N@Z
// Adapted bodies: the inlined table constructor, from the merged 0x1f8e20 (bscore/HashMap_1f8e20.h).
#include "HashMap_1f9640.h"

// Makes an empty map with nothing at 30 and keeps the flag it is given.
HashMap_1f9640::HashMap_1f9640(bool a_flag) :
    unk30(nullptr),
    unk38(a_flag)
{
}
