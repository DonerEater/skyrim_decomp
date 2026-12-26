// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers).
// Code origin: adapted from the sibling decompilation; adapted bodies: BGSLOSUtilities_53ea50::GetFullLOSData.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x53ea50 BGSLOSUtilities_53ea50::GetFullLOSData
// CI hash: 0x53ea50 ?GetFullLOSData@BGSLOSUtilities_53ea50@@SAPEAEGPEAVBGSLOSQuadGrid_53ea50@@PEAVBGSLOSData_53ea50@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_d_o2.cpp:595
// Adapted bodies: BGSLOSUtilities_53ea50::GetFullLOSData.
#include "BGSLOSUtilities_53ea50.h"

#include <cstring>

// The data only stores each pair of quads once, so the quads before this one are asked one by one and the rest is read in one piece.
std::uint8_t* BGSLOSUtilities_53ea50::GetFullLOSData(std::uint16_t a_quadIndex, BGSLOSQuadGrid_53ea50* a_grid, BGSLOSData_53ea50* a_losData)
{
    const std::uint32_t size = (a_losData->indexCount + 7) >> 3;
    std::uint8_t* fullData = static_cast<std::uint8_t*>(MemoryManager::Instance().Allocate(size, 0, false));
    std::memset(fullData, 0, size);
    for (std::uint16_t index = 0; index < a_quadIndex; ++index) {
        const std::uint32_t offset = a_grid->GetQuadOffset(index);
        if (a_losData->CheckLOS(offset, a_quadIndex - index - 1)) {
            SetBit(fullData, index, true);
        }
    }
    SetBit(fullData, a_quadIndex, true);
    const std::uint32_t quadOffset = a_grid->GetQuadOffset(a_quadIndex);
    a_losData->GetFullLOSData(quadOffset, fullData, a_quadIndex + 1, a_losData->indexCount - a_quadIndex - 1);
    return fullData;
}
