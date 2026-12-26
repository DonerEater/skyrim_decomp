// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations through the included headers; CrashLogger PDB names, sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: declarations after the cited sibling; sizes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5dad0.cpp:366 (the declarations of ArchiveFile and CompressedArchiveFile)
// ArchiveFile, CompressedArchiveFile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) EXE_RTTI
// a_fileName, a_archive, a_offset, a_size, a_bufferSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// archive, unk188, unk190: GUESS(low)
// ArchiveFile::operator new: GUESS(low); the allocation form of the creators in this project
#pragma once

#include <cstddef>
#include <cstdint>

#include "Archive_eb4ba0.h"
#include "bscore/MemoryManager.h"

// One file inside an archive, read through the archive's own stream.
class ArchiveFile : public BSFile
{
public:
    ArchiveFile(const char* a_fileName, Archive* a_archive, std::uint32_t a_offset, std::uint32_t a_size, std::uint32_t a_bufferSize);  // callee at 0xeb9840

    // Archive files come from the general heap.
    // __forceinline: an allocation should cost no call besides the manager's own
    __forceinline static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    Archive*      archive;  // 180
    std::uint64_t unk188;   // 188
};
static_assert(sizeof(ArchiveFile) == 0x190, "ArchiveFile size");

// A file inside an archive whose bytes are stored compressed.
class CompressedArchiveFile : public ArchiveFile
{
public:
    CompressedArchiveFile(const char* a_fileName, Archive* a_archive, std::uint32_t a_offset, std::uint32_t a_size, std::uint32_t a_bufferSize);  // callee at 0xeb9f70

    std::uint8_t unk190[0x20];  // 190
};
static_assert(sizeof(CompressedArchiveFile) == 0x1B0, "CompressedArchiveFile size");
