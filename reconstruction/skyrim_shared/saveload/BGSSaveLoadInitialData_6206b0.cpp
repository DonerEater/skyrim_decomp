// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_a_o2.cpp:916
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/misc/saveload/bgssaveloadinitialdata.cpp:400
// 0x6206b0 BGSSaveLoadInitialData::LoadInitialDataStruct
// pbuffer, uiResult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// compressed, kMaxInitialDataSize, kInlineCompressedSize: GUESS(low)
// Adapted bodies: BGSSaveLoadInitialData::LoadInitialDataStruct, from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSSaveLoadInitialData_6206b0.h"

constexpr std::uint32_t kMaxInitialDataSize = 0x80;
constexpr std::uint32_t kInlineCompressedSize = 0x1000;

// Reads one block of initial data from the file, unpacks it when it was stored compressed, and hands it on by type.
// Returns the number of bytes the block takes in the file.
std::uint32_t BGSSaveLoadInitialData::LoadInitialDataStruct(
    Win32FileType* apFile, std::uint32_t auiCompressedSize, INITIAL_DATA_TYPE aeType, void* apInitialDataBuffer)
{
    if (aeType == INITIAL_DATA_NONE) {
        return 0;
    }

    char pbuffer[kMaxInitialDataSize];
    std::uint32_t uiResult = g_initialDataRecords[aeType].ucDataSize;
    if (auiCompressedSize != 0) {
        BGSSaveLoadUtilities::ScrapBuffer<kInlineCompressedSize> compressed(auiCompressedSize);
        apFile->ReadFile(compressed, auiCompressedSize);
        BGSSaveLoadUtilities::DecompressBuffer(compressed, auiCompressedSize, pbuffer, uiResult);
        uiResult = auiCompressedSize;
    } else {
        apFile->ReadFile(pbuffer, uiResult);
    }
    LoadInitialDataStruct(pbuffer, aeType, apInitialDataBuffer);
    return uiResult;
}
