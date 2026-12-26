// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: StreamContext_d79ac0::ReadUInt.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd79ac0 StreamContext_d79ac0::ReadUInt
// CI hash: 0xd79ac0 ?ReadUInt@StreamContext_d79ac0@@QEAAII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_b_o2.cpp:839
// Adapted bodies: StreamContext_d79ac0::ReadUInt.
#include "StreamContext_d79ac0.h"

// Reads up to 32 bits from the current byte/bit cursor, advancing the cursor past the field.
unsigned int StreamContext_d79ac0::ReadUInt(unsigned int bitcount)
{
    unsigned int v;
    const unsigned int mask = (1U << (8 - CurBitIndex)) - 1;
    unsigned int rshift;
    const unsigned int lastBitIndex = CurBitIndex + bitcount;
    switch (g_octetCount1a2db40[bitcount]) {
    case 0:
        return 0;
    case 1:
        if (lastBitIndex <= 8) {
            v = pData[CurByteIndex] & mask;
            rshift = 8 - lastBitIndex;
        } else {
            v = (static_cast<unsigned int>(pData[CurByteIndex] & mask) << 8)
                | static_cast<unsigned int>(pData[CurByteIndex + 1]);
            ++CurByteIndex;
            rshift = 16 - lastBitIndex;
        }
        break;
    case 2:
        if (lastBitIndex <= 16) {
            v = ((static_cast<unsigned int>(pData[CurByteIndex]) & mask) << 8)
                | static_cast<unsigned int>(pData[CurByteIndex + 1]);
            ++CurByteIndex;
            rshift = 16 - lastBitIndex;
        } else {
            v = (static_cast<unsigned int>(pData[CurByteIndex] & mask) << 16)
                | (static_cast<unsigned int>(pData[CurByteIndex + 1]) << 8)
                | static_cast<unsigned int>(pData[CurByteIndex + 2]);
            CurByteIndex += 2;
            rshift = 24 - lastBitIndex;
        }
        break;
    case 3:
        if (lastBitIndex <= 24) {
            v = (static_cast<unsigned int>(pData[CurByteIndex] & mask) << 16)
                | (static_cast<unsigned int>(pData[CurByteIndex + 1]) << 8)
                | static_cast<unsigned int>(pData[CurByteIndex + 2]);
            CurByteIndex += 2;
            rshift = 24 - lastBitIndex;
        } else {
            v = (static_cast<unsigned int>(pData[CurByteIndex] & mask) << 24)
                | (static_cast<unsigned int>(pData[CurByteIndex + 1]) << 16)
                | (static_cast<unsigned int>(pData[CurByteIndex + 2]) << 8)
                | static_cast<unsigned int>(pData[CurByteIndex + 3]);
            CurByteIndex += 3;
            rshift = 32 - lastBitIndex;
        }
        break;
    case 4:
        if (lastBitIndex <= 32) {
            v = (static_cast<unsigned int>(pData[CurByteIndex] & mask) << 24)
                | (static_cast<unsigned int>(pData[CurByteIndex + 1]) << 16)
                | (static_cast<unsigned int>(pData[CurByteIndex + 2]) << 8)
                | static_cast<unsigned int>(pData[CurByteIndex + 3]);
            CurByteIndex += 3;
            rshift = 32 - lastBitIndex;
        } else {
            v = (static_cast<unsigned int>(pData[CurByteIndex] & mask) << 24)
                | (static_cast<unsigned int>(pData[CurByteIndex + 1]) << 16)
                | (static_cast<unsigned int>(pData[CurByteIndex + 2]) << 8)
                | static_cast<unsigned int>(pData[CurByteIndex + 3]);
            CurByteIndex += 4;
            const unsigned int extraBits = lastBitIndex - 32;
            v <<= extraBits;
            v |= static_cast<unsigned int>(pData[CurByteIndex]) >> (8 - extraBits);
            CurBitIndex = extraBits;
            return v;
        }
        break;
    default:
        v = 0;
        rshift = 0;
        break;
    }
    if (rshift) {
        v >>= rshift;
        CurBitIndex = 8 - rshift;
    } else {
        ++CurByteIndex;
        CurBitIndex = 0;
    }
    return v;
}
