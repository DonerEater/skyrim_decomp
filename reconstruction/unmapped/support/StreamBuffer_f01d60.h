// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: StreamBuffer_f01d60::LockAtWrite, Stream_f01d60::Write, Stream_f01d60::Read.
// result, uiwrite, within, uinewpos, distance, uimoved: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// StreamBuffer_f01d60::LockAtWrite, ErrorCode_f01d60, SeekMode_f01d60, FilePosition_f01d60, kUnsupported_f01d60, kCurrent_f01d60, kNone_f01d60, Write, Read, DoWrite, DoRead, DoSeek, apBuffer, auiAvailBytes, auiPosition, buffer, length, written, moved, flags, rStream, uiStartPosInStream, uiEndPosInStream, uiPosInStream, uiBufferSize, pBuffer, uiFlags: GUESS(low); as in the adapted body, in a class named here or with an address added here
// Stream_f01d60, StreamBuffer_f01d60, Unk_00 to Unk_05, unk08, offset, mode, sought: STANDIN GUESS(low); the class words come with the adapted body, partial views; of the names chosen here the unk and Unk_ ones say the place, the others the use
#pragma once

#include <cstddef>
#include <cstdint>

typedef std::uint64_t FilePosition_f01d60;

// The results of a stream call that the code uses.
enum ErrorCode_f01d60
{
    kNone_f01d60 = 0,
    kUnsupported_f01d60 = 8
};

// The start points of a seek that the code uses.
enum SeekMode_f01d60
{
    kCurrent_f01d60 = 1
};

// Partial view of a stream: its table up to the last slot that is called, and its flags.
class Stream_f01d60
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual ErrorCode_f01d60 DoRead(void* buffer, FilePosition_f01d60 length, FilePosition_f01d60& moved) const;           // 06
    virtual ErrorCode_f01d60 DoWrite(const void* buffer, FilePosition_f01d60 length, FilePosition_f01d60& written) const;  // 07
    virtual ErrorCode_f01d60 DoSeek(std::int64_t offset, SeekMode_f01d60 mode, FilePosition_f01d60& sought) const;         // 08

    // Writes when bit 0 of flags is set (guess: open for writing); otherwise unsupported.
    ErrorCode_f01d60 Write(const void* buffer, FilePosition_f01d60 length, FilePosition_f01d60& written) const
    {
        return (flags & 1) ? DoWrite(buffer, length, written) : kUnsupported_f01d60;
    }

    // Reads when bit 0 of flags is clear (guess: open for reading); otherwise unsupported.
    ErrorCode_f01d60 Read(void* buffer, FilePosition_f01d60 length, FilePosition_f01d60& moved) const
    {
        return (flags & 1) ? kUnsupported_f01d60 : DoRead(buffer, length, moved);
    }

    std::uint64_t unk08;  // 08
    std::uint32_t flags;  // 10
};
static_assert(offsetof(Stream_f01d60, flags) == 0x10, "Stream_f01d60::flags offset");

// A window of a stream that is held in memory.
class StreamBuffer_f01d60
{
public:
    // Gives the caller the place in the buffer that belongs to a position, and how many bytes follow it. A position outside of the
    // buffer first writes back what the buffer holds, then moves the buffer to the block with that position.
    ErrorCode_f01d60 LockAtWrite(void*& apBuffer, std::uint32_t& auiAvailBytes, FilePosition_f01d60 auiPosition);

    Stream_f01d60&      rStream;             // 00
    FilePosition_f01d60 uiStartPosInStream;  // 08
    FilePosition_f01d60 uiEndPosInStream;    // 10
    FilePosition_f01d60 uiPosInStream;       // 18
    std::uint32_t       uiBufferSize;        // 20
    void*               pBuffer;             // 28
    std::uint32_t       uiFlags;             // 30
};
static_assert(offsetof(StreamBuffer_f01d60, uiFlags) == 0x30, "StreamBuffer_f01d60::uiFlags offset");
