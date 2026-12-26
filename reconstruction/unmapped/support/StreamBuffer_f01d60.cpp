// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: StreamBuffer_f01d60::LockAtWrite, Stream_f01d60::Write, Stream_f01d60::Read.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf01d60 StreamBuffer_f01d60::LockAtWrite
// CI hash: 0xf01d60 ?LockAtWrite@StreamBuffer_f01d60@@QEAA?AW4ErrorCode_f01d60@@AEAPEAXAEAI_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_4_o2.cpp:270
// Adapted bodies: StreamBuffer_f01d60::LockAtWrite, Stream_f01d60::Write, Stream_f01d60::Read, from src/f4staging/f4blk_141b90000_4_o2.cpp (0x141b942e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "StreamBuffer_f01d60.h"

// Gives the caller the place in the buffer that belongs to a position, and how many bytes follow it. A position outside of the
// buffer first writes back what the buffer holds, then moves the buffer to the block with that position.
ErrorCode_f01d60 StreamBuffer_f01d60::LockAtWrite(void*& apBuffer, std::uint32_t& auiAvailBytes, FilePosition_f01d60 auiPosition)
{
    ErrorCode_f01d60 result = kNone_f01d60;
    uiFlags |= 1;
    if (auiPosition < uiStartPosInStream || uiEndPosInStream <= auiPosition) {
        if (uiStartPosInStream < uiPosInStream && uiPosInStream <= uiEndPosInStream) {
            FilePosition_f01d60 uiwrite = 0;
            result = rStream.Write(pBuffer, uiPosInStream - uiStartPosInStream, uiwrite);
        }
        if (result == kNone_f01d60) {
            if (auiPosition != uiEndPosInStream) {
                FilePosition_f01d60 within = auiPosition % uiBufferSize;
                FilePosition_f01d60 uinewpos = auiPosition - within;
                std::int64_t distance = uinewpos - uiPosInStream;
                if (distance) {
                    result = rStream.DoSeek(distance, kCurrent_f01d60, uiPosInStream);
                    if (result == kNone_f01d60 && within) {
                        FilePosition_f01d60 uimoved = 0;
                        result = rStream.Read(pBuffer, uiBufferSize, uimoved);
                        if (result == kNone_f01d60 && uimoved) {
                            result = rStream.DoSeek(-static_cast<std::int64_t>(uimoved), kCurrent_f01d60, uinewpos);
                        }
                    }
                    uiStartPosInStream = uinewpos;
                    uiPosInStream = auiPosition;
                    uiEndPosInStream = uinewpos + uiBufferSize;
                }
            } else {
                uiStartPosInStream = uiPosInStream;
                uiEndPosInStream = uiStartPosInStream + uiBufferSize;
            }
        }
    }
    if (result == kNone_f01d60) {
        if (uiStartPosInStream < uiEndPosInStream && uiStartPosInStream <= auiPosition && auiPosition < uiEndPosInStream) {
            apBuffer = static_cast<char*>(pBuffer) + (auiPosition - uiStartPosInStream);
            auiAvailBytes = static_cast<std::uint32_t>(uiEndPosInStream - auiPosition);
        } else {
            auiAvailBytes = 0;
        }
    }
    return result;
}
