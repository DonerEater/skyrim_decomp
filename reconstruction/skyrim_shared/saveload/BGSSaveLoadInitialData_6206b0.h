// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling file and the merged bssystem/Win32FileType_614170.h; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_a_o2.cpp:916
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/misc/saveload/bgssaveloadinitialdata.cpp:400
// BGSSaveLoadInitialData, BGSSaveLoadInitialData::LoadInitialDataStruct, INITIAL_DATA_TYPE, INITIAL_DATA_NONE, InitialDataTypeData, ucDataSize, BGSSaveLoadUtilities, DecompressBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// apFile, auiCompressedSize, aeType, apInitialDataBuffer, apBuffer, apInputBuffer, auiInputBufferSize, apOutputBuffer, auiOutputBufferSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Win32FileType: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the receiver's identity is not proven
// Win32FileType::ReadFile: CRASHLOGGER_PDB(59818@2026.10.24); the name there of the same steps at 0x614170
// position, readCallback, unknown00, unknown0c, unk01, unk02, g_initialDataRecords, a_file, a_buffer, a_size, a_count, a_unk, count, result: GUESS(low)
// Adapted bodies: Win32FileType::ReadFile, from the merged bssystem/Win32FileType_614170.cpp.
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSUnloadedFormBuffer_63b0a0.h"

namespace BGSSaveLoadUtilities
{
// Unpacks the input into the output.
void DecompressBuffer(void* apInputBuffer, std::uint32_t auiInputBufferSize, void* apOutputBuffer, std::uint32_t auiOutputBufferSize);  // callee at 0x632fe0
}

// An open save file. The merged bssystem/Win32FileType_614170.h declares the reading function without a body and under a placeholder name.
class Win32FileType
{
public:
    // Reads through the callback and moves the position on.
    std::uint32_t ReadFile(void* a_buffer, std::uint32_t a_size)
    {
        std::uint32_t count = 1;
        const std::uint32_t result = readCallback(this, a_buffer, a_size, &count, 1);
        position += result;
        return result;
    }

    void*         unknown00;  // 00
    std::uint32_t position;   // 08
    std::uint32_t unknown0c;  // 0C
    std::uint32_t (*readCallback)(Win32FileType* a_file, void* a_buffer, std::uint32_t a_size, std::uint32_t* a_count, std::uint32_t a_unk);  // 10
};
static_assert(offsetof(Win32FileType, position) == 0x08, "position offset");
static_assert(offsetof(Win32FileType, readCallback) == 0x10, "read callback offset");

// Which block of initial data a changed form is saved with.
enum INITIAL_DATA_TYPE : std::int32_t
{
    INITIAL_DATA_NONE = 0
};

// What is known about one type of initial data.
struct InitialDataTypeData
{
    std::uint8_t ucDataSize;  // 00
    std::uint8_t unk01;       // 01
    std::uint8_t unk02;       // 02
};
static_assert(sizeof(InitialDataTypeData) == 3, "InitialDataTypeData size");

extern const InitialDataTypeData g_initialDataRecords[];  // data at 0x20b5420

class BGSSaveLoadInitialData
{
public:
    static std::uint32_t LoadInitialDataStruct(
        Win32FileType* apFile, std::uint32_t auiCompressedSize, INITIAL_DATA_TYPE aeType, void* apInitialDataBuffer);  // compared: 0x6206b0
    static std::uint32_t LoadInitialDataStruct(char* apBuffer, INITIAL_DATA_TYPE aeType, void* apInitialDataBuffer);  // callee at 0x620960
};
