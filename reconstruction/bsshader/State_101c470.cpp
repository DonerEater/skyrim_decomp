// Source exposure: mixed (the sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing; names from BSTArray.h and NiPointer.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; adapted bodies: State::~State.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x101c470 State::~State
// CI hash: 0x101c470 ??1State@@QEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_1_o2.cpp:283
// Adapted bodies: State::~State, from src/f4staging/f4blk_141d20000_1_o2.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "State_101c470.h"

// Drops the camera states (cached ones, by a guess) and the counted objects; the members do all of it.
State::~State()
{
}
