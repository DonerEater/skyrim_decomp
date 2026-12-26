// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLOSUtilities_53ea50::GetFullLOSData, BGSLOSUtilities_53ea50, GetFullLOSData, SetBit, BGSLOSQuadGrid_53ea50, GetQuadIndex, GetQuadOffset, CreateDebugGeometry, BGSLOSData_53ea50, CheckLOS: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// DeleteThis, refCount, losData, quadGridOffsets, losDataSize, indexCount, a_position, a_index, a_constructor, a_colors, a_offset, a_fullData, a_startBit, a_count, a_buffer, a_bit, a_value, a_quadIndex, a_grid, a_losData, byteIndex, bitIndex, size, fullData, index, offset, quadOffset: GUESS(low); the unpacked line of sight bits of one quad
// MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
#pragma once

#include <cstdint>

#include "bscore/MemoryManager.h"

// The grid of quads in a cell. No data members: partial view of BGSLOSQuadGrid.
// Partial view of BGSLOSQuadGrid: its virtual functions.
class BGSLOSQuadGrid_53ea50 {
public:
    virtual ~BGSLOSQuadGrid_53ea50();                                                                                   // 00
    virtual void DeleteThis();                                                                                          // 01
    virtual std::uint16_t GetQuadIndex(const void* a_position) const = 0;                                               // 02
    virtual std::uint32_t GetQuadOffset(std::uint16_t a_index) const = 0;                                               // 03
    virtual void CreateDebugGeometry(void* a_constructor, std::uint8_t* a_colors, std::uint16_t a_index) const = 0;     // 04
};

// The packed line of sight bits between the quads of a cell.
class BGSLOSData_53ea50 {
public:
    virtual ~BGSLOSData_53ea50();  // 00

    bool CheckLOS(std::uint32_t a_offset, std::uint16_t a_index) const;  // callee at 0x53e300
    void GetFullLOSData(std::uint32_t a_offset, std::uint8_t* a_fullData, std::uint32_t a_startBit, std::uint32_t a_count) const;  // callee at 0x53e3f0

    std::uint32_t refCount;          // 08
    std::uint8_t* losData;           // 10
    std::uint16_t* quadGridOffsets;  // 18
    std::uint32_t losDataSize;       // 20
    std::uint16_t indexCount;        // 24
};

// Partial view of BGSLOSUtilities: two helpers. No data members: partial view of BGSLOSUtilities.
class BGSLOSUtilities_53ea50 {
public:
    // Sets or clears one bit of a buffer.
    static void SetBit(std::uint8_t* a_buffer, std::uint32_t a_bit, bool a_value)
    {
        const std::uint32_t byteIndex = a_bit >> 3;
        const std::uint32_t bitIndex = a_bit & 7;
        if (a_value) {
            a_buffer[byteIndex] |= 1 << bitIndex;
        } else {
            a_buffer[byteIndex] &= ~(1 << bitIndex);
        }
    }

    static std::uint8_t* GetFullLOSData(std::uint16_t a_quadIndex, BGSLOSQuadGrid_53ea50* a_grid, BGSLOSData_53ea50* a_losData);  // compared: 0x53ea50
};
