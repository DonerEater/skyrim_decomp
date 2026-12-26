// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: TagStream_d782e0::OpenTag.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd782e0 TagStream_d782e0::OpenTag
// CI hash: 0xd782e0 ?OpenTag@TagStream_d782e0@@QEAAHPEAUTagInfo_d782e0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_a_o2.cpp:521
// Adapted bodies: TagStream_d782e0::OpenTag.
#include "TagStream_d782e0.h"

// Fills in the tag header, notes where the tag ends and returns the tag type.
int TagStream_d782e0::OpenTag(TagInfo_d782e0* pTagInfo)
{
    UnusedBits = 0;
    int tagOffset = Tell();
    int tagHeader = ReadU16();
    int tagType = tagHeader >> 6;
    int tagLength = tagHeader & 0x3F;
    if (tagLength == 0x3F) {
        tagLength = static_cast<int>(ReadU32());
    }
    pTagInfo->TagOffset = tagOffset;
    pTagInfo->TagType = tagType;
    pTagInfo->TagLength = tagLength;
    pTagInfo->TagDataOffset = Tell();
    if (LogFlags & 1) {
        LogParse(g_tagFormatd782e0, tagType, tagLength, tagOffset);
    }
    TagStack[TagStackEntryCount++] = Tell() + tagLength;
    return tagType;
}
