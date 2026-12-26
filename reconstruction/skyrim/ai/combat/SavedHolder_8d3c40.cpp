// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SavedHolder_8d3c40::LoadGame.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8d3c40 SavedHolder_8d3c40::LoadGame
// CI hash: 0x8d3c40 ?LoadGame@SavedHolder_8d3c40@@QEAAXPEAULoadBuffer_8d3c40@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141110000_9_o2.cpp:465
// Adapted bodies: SavedHolder_8d3c40::LoadGame.
#include "SavedHolder_8d3c40.h"

// Reads the three objects and then the timer.
void SavedHolder_8d3c40::LoadGame(LoadBuffer_8d3c40* a_buffer)
{
    first = a_buffer->LoadObject();
    second = a_buffer->LoadObject();
    third = a_buffer->LoadObject();
    timer.LoadGame(a_buffer);
}
