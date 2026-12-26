// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: DuplicateText_aa5dc0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xaa5dc0 DuplicateText_aa5dc0
// CI hash: 0xaa5dc0 ?DuplicateText_aa5dc0@@YAPEADPEBDHAEAUTextHeap_aa5dc0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141650000_4_o2.cpp:992
// Adapted bodies: DuplicateText_aa5dc0.
#include "FreeFunction_aa5dc0.h"

// Returns a copy of a text that is cut off at a number of characters.
char* DuplicateText_aa5dc0(const char* a_text, int a_maximum, TextHeap_aa5dc0& a_heap)
{
    const int length = GetLength_aa5dc0(a_text);
    const int copied = length > a_maximum ? a_maximum : length;
    char* copy = static_cast<char*>(a_heap.TakeBlock(copied + 1));
    CopyText_aa5dc0(copy, a_text, copied);
    copy[copied] = 0;
    return copy;
}
