// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TagStream_d78420::OpenTag, PopulateBuffer, ReadU16, ReadU32, OpenTag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// LogBase_d78420, TagStream_d78420, LogParse, pfmt, size, val, unk00, unk19, unk2A, unk58, LogFlags, UnusedBits, TagStack, TagStackEntryCount, Pos, DataSize, FilePos, pBuffer, tagHeader, tagType, tagLength, endPos: GUESS(low); reads the header of the next tag
// g_tagFormatd78420: GUESS(low) STANDIN; text that is not recovered here
#pragma once

#include <cstdint>

// The loader's log, shared by the streams.
class LogBase_d78420
{
public:
    void LogParse(const char* pfmt, ...) const;  // callee at 0xd634c0
};

extern const char g_tagFormatd78420[];  // data: 0x1a2db10

// Partial view of Scaleform::GFx::Stream.
class TagStream_d78420 : public LogBase_d78420
{
public:
    void PopulateBuffer(int size);  // callee at 0xd78540

    unsigned short ReadU16()
    {
        UnusedBits = 0;
        if (static_cast<int>(DataSize - Pos) < 2) {
            PopulateBuffer(2);
        }
        unsigned short val = static_cast<unsigned short>(pBuffer[Pos + 1]);
        val = static_cast<unsigned short>((val << 8) | pBuffer[Pos]);
        Pos += 2;
        return val;
    }
    unsigned int ReadU32()
    {
        UnusedBits = 0;
        if (static_cast<int>(DataSize - Pos) < 4) {
            PopulateBuffer(4);
        }
        unsigned int val = pBuffer[Pos + 3];
        val = (val << 8) | pBuffer[Pos + 2];
        val = (val << 8) | pBuffer[Pos + 1];
        val = (val << 8) | pBuffer[Pos];
        Pos += 4;
        return val;
    }
    int OpenTag();

    std::uint8_t   unk00[0x18];         // 00
    unsigned char  LogFlags;            // 18
    std::uint8_t   unk19[0x10];         // 19
    unsigned char  UnusedBits;          // 29
    std::uint8_t   unk2A[0x16];         // 2A
    int            TagStack[2];         // 40
    unsigned int   TagStackEntryCount;  // 48
    unsigned int   Pos;                 // 4C
    unsigned int   DataSize;            // 50
    unsigned int   FilePos;             // 54
    std::uint8_t   unk58[8];            // 58
    unsigned char* pBuffer;             // 60
};
