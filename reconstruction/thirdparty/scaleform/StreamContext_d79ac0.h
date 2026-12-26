// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// StreamContext_d79ac0::ReadUInt, ReadUInt, pData, DataSize, CurByteIndex, CurBitIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// StreamContext_d79ac0, bitcount, v, mask, rshift, lastBitIndex, extraBits, g_octetCount1a2db40: GUESS(low); reads an unsigned bitfield up to 32 bits from a packed byte stream
#pragma once

#include <cstdint>

extern const unsigned char g_octetCount1a2db40[];  // rva: 0x1a2db40

// Partial view of Scaleform::GFx::StreamContext.
struct StreamContext_d79ac0
{
    const unsigned char* pData;         // 00
    std::uint64_t        DataSize;      // 08
    std::uint64_t        CurByteIndex;  // 10
    unsigned int         CurBitIndex;   // 18

    unsigned int ReadUInt(unsigned int bitcount);
};
