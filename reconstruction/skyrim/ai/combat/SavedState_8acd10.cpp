// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SavedState_8acd10::LoadGame.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8acd10 SavedState_8acd10::LoadGame
// CI hash: 0x8acd10 ?LoadGame@SavedState_8acd10@@QEAAXPEAULoadBuffer_8acd10@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141150000_2_o2.cpp:41
// Adapted bodies: SavedState_8acd10::LoadGame.
#include "SavedState_8acd10.h"

// Reads the three objects, the timer and the position.
void SavedState_8acd10::LoadGame(LoadBuffer_8acd10* a_buffer)
{
    first = a_buffer->LoadObject();
    second = a_buffer->LoadObject();
    third = a_buffer->LoadObject();
    timer.LoadGame(a_buffer);
    a_buffer->LoadDataEndian(position, sizeof(position), sizeof(float));
}
