// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/MemoryContextImpl_d7d810.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: StringBuffer_cfed30::Insert.
// index, putf8str, length, oldSize, insertSize, byteIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// StringBuffer_cfed30::Insert, Reserve, Alloc, pData, Size, BufferSize, GrowSize, LengthIsSize, pHeap, substr, posAt, len: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// GetByteIndex_d05260: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// GMemoryHeap_cfed30: STANDIN GUESS(low); partial view of GMemoryHeap (bscore/MemoryContextImpl_d7d810.h), whose Alloc declarations do not give a second argument at this slot; only what the code uses is declared
// AllocInfo_cfed30: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// StringBuffer_cfed30: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// size, unk21, unk22, unk24, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, info: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// g_globalHeap3275ae0, GMemoryHeap, Realloc: from bscore/MemoryContextImpl_d7d810.h, labelled there
#pragma once

#include <cstdint>
#include <cstring>

#include "bscore/MemoryContextImpl_d7d810.h"

struct AllocInfo_cfed30;
// Partial view of GMemoryHeap: its table up to the last slot that is called.
class GMemoryHeap_cfed30
{
public:
    // Not reconstructed here.
    virtual void Unk_00();  // 00
    // Not reconstructed here.
    virtual void Unk_01();  // 01
    // Not reconstructed here.
    virtual void Unk_02();  // 02
    // Not reconstructed here.
    virtual void Unk_03();  // 03
    // Not reconstructed here.
    virtual void Unk_04();  // 04
    // Not reconstructed here.
    virtual void Unk_05();  // 05
    // Not reconstructed here.
    virtual void Unk_06();  // 06
    // Not reconstructed here.
    virtual void Unk_07();  // 07
    // Not reconstructed here.
    virtual void Unk_08();  // 08
    // Not reconstructed here.
    virtual void Unk_09();  // 09
    // Not reconstructed here; guess: returns new memory of the size.
    virtual void* Alloc(std::uint64_t size, const AllocInfo_cfed30* info = 0);  // 0A
};

// What the code uses of StringBuffer: pData, Size, BufferSize and others.
struct StringBuffer_cfed30
{
    // Grows the buffer in steps of the grow size when the new size does not fit.
    void Reserve(std::uint64_t size)
    {
        if (size >= BufferSize) {
            BufferSize = (size + 1 + GrowSize - 1) & ~(GrowSize - 1);
            if (!pData) {
                pData = static_cast<char*>(pHeap->Alloc(BufferSize));
            } else {
                pData = static_cast<char*>(g_globalHeap3275ae0->Realloc(pData, BufferSize));
            }
        }
    }
    // Inserts the text at the position, which counts bytes or characters; a negative length means the text ends at its zero.
    void Insert(const char* substr, std::uint64_t posAt, std::int64_t len);

    char*              pData;         // 00
    std::uint64_t      Size;          // 08
    std::uint64_t      BufferSize;    // 10
    std::uint64_t      GrowSize;      // 18
    bool               LengthIsSize;  // 20
    std::uint8_t       unk21;         // 21
    std::uint16_t      unk22;         // 22
    std::uint32_t      unk24;         // 24
    GMemoryHeap_cfed30* pHeap;         // 28
};

// Not reconstructed here; guess: turns a character position into a byte position.
std::int64_t GetByteIndex_d05260(std::int64_t index, const char* putf8str, std::int64_t length);  // callee at 0xd05260
