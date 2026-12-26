// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Scaleform::HeapPT::BitSet1_1185020::FindFreeSize.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1185020 Scaleform::HeapPT::BitSet1_1185020::FindFreeSize
// CI hash: 0x1185020 ?FindFreeSize@BitSet1_1185020@HeapPT@Scaleform@@SA_KPEBK_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422e0000_f_o2.cpp:57
// Adapted bodies: Scaleform::HeapPT::BitSet1_1185020::FindFreeSize.
#include "BitSet1_1185020.h"

namespace Scaleform
{
namespace HeapPT
{
// Returns the number of consecutive free (zero) bits starting at bit index start.
UPInt BitSet1_1185020::FindFreeSize(const UInt32* buf, UPInt start)
{
    UPInt startWord = start >> 5;
    UPInt size = 0;
    UInt32 mask = HeadFreeTable[start & 31];
    UInt32 bits = buf[startWord] | mask;
    if (bits != mask)
        return FindLastFreeInWord(bits >> (start & 31));
    size += 32 - (start & 31);
    while (buf[++startWord] == 0)
        size += 32;
    return size + FindLastFreeInWord(buf[startWord]);
}
}
}
