// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: TagStream_d78420::OpenTag.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd78420 TagStream_d78420::OpenTag
// CI hash: 0xd78420 ?OpenTag@TagStream_d78420@@QEAAHXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_a_o2.cpp:622
// Adapted bodies: TagStream_d78420::OpenTag.
#include "TagStream_d78420.h"

// Returns the tag type and notes where the tag ends.
int TagStream_d78420::OpenTag()
{
    int tagHeader = ReadU16();
    int tagType = tagHeader >> 6;
    int tagLength = tagHeader & 0x3F;
    if (tagLength == 0x3F) {
        tagLength = static_cast<int>(ReadU32());
    }
    if (LogFlags & 1) {
        LogParse(g_tagFormatd78420, tagType, tagLength);
    }
    int endPos = static_cast<int>(FilePos - DataSize + Pos) + tagLength;
    TagStack[TagStackEntryCount] = endPos;
    ++TagStackEntryCount;
    return tagType;
}
