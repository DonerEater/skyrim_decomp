// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the inline WriteRaw and FailWrite split the merged body of 0x1cfe50 (unmapped/support/FreeFunction_1cfe50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the class this view stands for
// TESFile_1ce180, TESFile_1ce180::WriteChunk1ce180, WriteRaw, FailWrite, ChunkHeader1ce180, type, size, kLongChunkType, kWriteError, unk40, unk2D0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_1cfe50.h"

#pragma pack(push, 1)
// The six bytes in front of the data of a chunk.
struct ChunkHeader1ce180
{
    std::uint32_t type;  // 00
    std::uint16_t size;  // 04
};
#pragma pack(pop)
static_assert(sizeof(ChunkHeader1ce180) == 0x6, "chunk header size");

// A view of TESFile: the merged TESFile_1ce010.h leaves the status word at the start untyped and the merged Reader1cfe50 names it and the stream.
class TESFile_1ce180 : public Reader1cfe50
{
public:
    // A chunk of this type holds the size of the next chunk when that does not fit into its header.
    static constexpr std::uint32_t kLongChunkType = 0x58585858;
    static constexpr std::uint32_t kWriteError = 10;

    std::uint32_t WriteChunk1ce180(std::uint32_t a_type, void* a_data, std::uint32_t a_size);  // compared: 0x1ce180

    // Writes raw bytes to the stream and returns how many it took.
    std::uint32_t WriteRaw(void* a_data, std::uint32_t a_size)
    {
        std::uint32_t itemSize = 1;
        Stream1cfe50* target = stream;
        const std::uint32_t written = target->readFn(target, a_data, a_size, &itemSize, 1);
        target->bytesRead += written;
        return written;
    }

    // Records a short write as the file's status and returns it.
    std::uint32_t FailWrite()
    {
        gOnShortRead1cfe50();
        status = kWriteError;
        return kWriteError;
    }

    std::uint8_t unk40[0x2D0 - 0x40];  // 40
    std::uint32_t unk2D0;              // 2D0; guess: the bytes written for the current form
};
static_assert(offsetof(TESFile_1ce180, unk2D0) == 0x2D0, "unk2D0 offset");
