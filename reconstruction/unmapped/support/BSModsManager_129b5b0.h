// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bscore/IOManager.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BSModsManager_129b5b0::BSModsManager_129b5b0.
// BSModsManager_129b5b0, BSBethesdaPlatform_129b5b0, CachedCategories, apParent: GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// kUnset129b5b0, unk08, unk10: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// BSModsManager::pParent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the member pParent here, in a class named with its address
// BSTArray: from bscore/IOManager.h, labelled there; that header declares it without template arguments
#pragma once

#include "../../bscore/IOManager.h"

#include <cstdint>

class BSBethesdaPlatform_129b5b0;

// The value unk08 starts with.
constexpr std::uint64_t kUnset129b5b0 = 0xFFFFFFFFFFFFFFFF;

// guess: the mods manager; only what its constructor sets up is declared.
class BSModsManager_129b5b0
{
public:
    // Stores the parent, sets unk08 to all ones and unk10 to zero, and constructs the empty array.
    explicit BSModsManager_129b5b0(BSBethesdaPlatform_129b5b0* apParent);

    BSBethesdaPlatform_129b5b0* pParent;           // 00
    std::uint64_t               unk08;             // 08
    std::uint32_t               unk10;             // 10
    BSTArray                    CachedCategories;  // 18
};
static_assert(sizeof(BSModsManager_129b5b0) == 0x30, "BSModsManager_129b5b0 size");
