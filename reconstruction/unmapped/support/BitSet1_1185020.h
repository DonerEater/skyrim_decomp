// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Scaleform::HeapPT::BitSet1_1185020::FindFreeSize, FindLastFreeInWord, HeadFreeTable, LastFreeBlock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Scaleform, HeapPT, BitSet1_1185020: GUESS(low); scans a bitset for the length of a contiguous free run
#pragma once

#include <cstdint>

namespace Scaleform
{
using UInt32 = unsigned long;
using UByte = unsigned char;
using UPInt = unsigned __int64;

namespace HeapPT
{
class BitSet1_1185020
{
public:
    // Finds the index of the last trailing zero bit (run of free bits) in a non-zero 32-bit word.
    static UPInt FindLastFreeInWord(UInt32 bits)
    {
        if (bits & 0xFFFF)
        {
            return (bits & 0xFF)
                ? LastFreeBlock[bits & 0xFF]
                : LastFreeBlock[(bits >> 8) & 0xFF] + 8;
        }
        return (bits & 0xFF0000)
            ? LastFreeBlock[(bits >> 16) & 0xFF] + 16
            : LastFreeBlock[(bits >> 24) & 0xFF] + 24;
    }

    static UPInt FindFreeSize(const UInt32* buf, UPInt start);

private:
    static const UInt32 HeadFreeTable[32];  // data at 0x1ab7dd0
    static const UByte LastFreeBlock[256];  // data at 0x1ab7ed0
};
}
}
