// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers).
// Code origin: adapted from the sibling decompilation; adapted bodies: IntSeenData_6669c0::LoadGame.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6669c0 IntSeenData_6669c0::LoadGame
// CI hash: 0x6669c0 ?LoadGame@IntSeenData_6669c0@@UEAAXPEAVBGSLoadFormBuffer_6669c0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d57280.cpp:1
// Adapted bodies: IntSeenData_6669c0::LoadGame.
#include "IntSeenData_6669c0.h"

// Fills this section and then a new one for every further section in the save.
void IntSeenData_6669c0::LoadGame(BGSLoadFormBuffer_6669c0* a_buffer)
{
    std::uint32_t count = a_buffer->LoadCount();
    IntSeenData_6669c0* section = this;
    for (std::uint32_t index = 0; index < count; ++index) {
        a_buffer->LoadData(&section->sectionX, 1, 1);
        a_buffer->LoadData(&section->sectionY, 1, 1);
        a_buffer->LoadData(&section->seen, kBitsSize, kBitsElementSize);
        if (index < count - 1) {
            section->nextSection = new IntSeenData_6669c0(0, 0);
        }
        section = section->nextSection;
    }
}
