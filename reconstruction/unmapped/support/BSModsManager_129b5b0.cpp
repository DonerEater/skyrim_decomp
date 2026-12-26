// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bscore/IOManager.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BSModsManager_129b5b0::BSModsManager_129b5b0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x129b5b0 BSModsManager_129b5b0::BSModsManager_129b5b0
// CI hash: 0x129b5b0 ??0BSModsManager_129b5b0@@QEAA@PEAVBSBethesdaPlatform_129b5b0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142570000_c_o2.cpp:581
// Adapted bodies: BSModsManager_129b5b0::BSModsManager_129b5b0, from src/f4staging/f4blk_142570000_c_o2.cpp (0x14257cbc0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSModsManager_129b5b0.h"

// Stores the parent, sets unk08 to all ones and unk10 to zero, and constructs the empty array.
BSModsManager_129b5b0::BSModsManager_129b5b0(BSBethesdaPlatform_129b5b0* apParent)
    : pParent(apParent), unk08(kUnset129b5b0), unk10(0)
{}
