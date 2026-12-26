// Source exposure: mixed (the pinned image listing and existing tree declarations; declarations of unmapped/support/Function_10c540.h, labelled there); declarations of bscore/MemoryManager.h, labelled there; bscore/BSString_10d710.h, labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x10c540 (unmapped/support/Function_10c540.h).
// Function_12ac7e0: GUESS(low)
// unk00, text0, text1, text2, block: GUESS(low)
// BSString: from bscore/BSString_10d710.h, labelled there
// compared: 0x12ac7e0
// MemoryManager, Instance, Deallocate: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSString_10d710.h"
#include "../../bscore/MemoryManager.h"

// An object with three texts and one memory block.
class Function_12ac7e0
{
public:
    ~Function_12ac7e0();

    void*    unk00;  // 00
    BSString text0;  // 08
    BSString text1;  // 18
    BSString text2;  // 28
    void*    block;  // 38
};
