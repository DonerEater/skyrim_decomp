// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: KeyboardState_dece90::KeyboardState_dece90.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xdece90 KeyboardState_dece90::KeyboardState_dece90
// CI hash: 0xdece90 ??0KeyboardState_dece90@@QEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421a0000_c_o2.cpp:1893
// Adapted bodies: KeyboardState_dece90::KeyboardState_dece90.
#include "KeyboardState_dece90.h"

// Starts with no listener, an empty queue and every key up.
KeyboardState_dece90::KeyboardState_dece90()
{
    listener = nullptr;
    keyboardIndex = 0;
    Reset();
}
