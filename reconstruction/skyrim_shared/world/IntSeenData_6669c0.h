// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IntSeenData_6669c0::LoadGame, IntSeenData_6669c0, SeenData_6669c0, LoadGame, BGSLoadFormBuffer_6669c0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// SeenBits_6669c0, LoadCount, LoadData, kBitsSize, kBitsElementSize, rows00, rows08, rows10, rows18, seen, sectionX, sectionY, nextSection, a_sectionX, a_sectionY, a_buffer, a_data, a_size, a_elementSize, count, section, index: GUESS(low); the sections of an interior map that the player has seen
// MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// Partial view of BGSLoadFormBuffer: the reading of a count and of plain data. No data members: partial view of BGSLoadFormBuffer.
class BGSLoadFormBuffer_6669c0 {
public:
    std::uint32_t LoadCount();                                                       // callee at 0x637e10
    void LoadData(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70
};

// One bit for each square of a section.
struct SeenBits_6669c0 {
    std::uint64_t rows00;  // 00
    std::uint64_t rows08;  // 08
    std::uint64_t rows10;  // 10
    std::uint64_t rows18;  // 18
};

class SeenData_6669c0 {
public:
    SeenData_6669c0() : seen() {}
    virtual void LoadGame(BGSLoadFormBuffer_6669c0* a_buffer) = 0;  // 00

    SeenBits_6669c0 seen;  // 08
};

class IntSeenData_6669c0 : public SeenData_6669c0 {
public:
    static constexpr std::uint32_t kBitsSize = 0x20;
    static constexpr std::uint32_t kBitsElementSize = 4;

    IntSeenData_6669c0(char a_sectionX, char a_sectionY) : sectionX(a_sectionX), sectionY(a_sectionY), nextSection(nullptr) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void LoadGame(BGSLoadFormBuffer_6669c0* a_buffer) override;  // 00, compared: 0x6669c0

    char sectionX;                    // 28
    char sectionY;                    // 29
    IntSeenData_6669c0* nextSection;  // 30
};
