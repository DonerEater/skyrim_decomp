// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the inline WriteRaw and FailWrite split the merged body of 0x1cfe50 (unmapped/support/FreeFunction_1cfe50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ce180 TESFile_1ce180::WriteChunk1ce180
// CI hash: 0x1ce180 ?WriteChunk1ce180@TESFile_1ce180@@QEAAIIPEAXI@Z
// Adapted bodies: the inline TESFile_1ce180::WriteRaw and TESFile_1ce180::FailWrite, from the merged Function1cfe50 (unmapped/support/FreeFunction_1cfe50.cpp)
#include "TESFile_1ce180.h"

// Writes a chunk: its header, then its data. A size over 65535 goes into a separate long-size chunk in front, and the header then holds zero.
std::uint32_t TESFile_1ce180::WriteChunk1ce180(std::uint32_t a_type, void* a_data, std::uint32_t a_size)
{
    std::uint16_t chunkSize = static_cast<std::uint16_t>(a_size);
    ChunkHeader1ce180 header;
    if (a_size > 0xFFFF) {
        unk2D0 += sizeof(header) + sizeof(a_size);
        header.type = kLongChunkType;
        header.size = sizeof(a_size);
        if (WriteRaw(&header, sizeof(header)) < sizeof(header)) {
            return FailWrite();
        }
        status = 0;
        if (WriteRaw(&a_size, sizeof(a_size)) < sizeof(a_size)) {
            return FailWrite();
        }
        status = 0;
        chunkSize = 0;
    }
    header.type = a_type;
    header.size = chunkSize;
    unk2D0 += a_size + sizeof(header);
    if (WriteRaw(&header, sizeof(header)) < sizeof(header)) {
        return FailWrite();
    }
    status = 0;
    return Function1cfe50(this, a_data, a_size);
}
