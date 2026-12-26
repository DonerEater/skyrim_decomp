// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations through the included headers; CrashLogger PDB names, sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeb8720 Archive::GetFile
// CI hash: 0xeb8720 ?GetFile@Archive@@QEAAPEAVArchiveFile@@_K00PEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5dad0.cpp:366 Archive::GetFile (CC0-1.0)
// Adapted bodies: Archive::GetFile from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// kCompressedFlagBit, kCompressionToggleBit, kSizeMask, kOffsetMask: GUESS(low)
#include "Archive_eb8720.h"

namespace
{
    // The archive header flag that says files are compressed unless their entry says otherwise.
    constexpr std::uint32_t kCompressedFlagBit = 2;

    // The bit of an entry's size word that turns the archive's compression setting around for this file.
    constexpr std::uint32_t kCompressionToggleBit = 30;

    // The bits of an entry's size word that hold the size.
    constexpr std::uint32_t kSizeMask = 0x3FFFFFFF;

    // The bits of an entry's offset word that hold the offset.
    constexpr std::uint32_t kOffsetMask = 0x7FFFFFFF;
}

// Opens the file at a place in the directory; null when its entry is unused or does not fit the archive.
ArchiveFile* Archive::GetFile(std::uint64_t a_dirIndex, std::uint64_t a_fileIndex, std::uint64_t a_bufferSize, const char* a_fileName)
{
    ArchiveFile* file = nullptr;
    BSFileEntry* entry = &directories[a_dirIndex].files[a_fileIndex];
    // NOTE: original also tests the address of the entry
    if (entry && IsFileEntryValid(entry, false)) {
        const std::uint32_t offset = entry->offset & kOffsetMask;
        if (TestBit(flags, kCompressedFlagBit) == TestBit(entry->size, kCompressionToggleBit)) {
            file = new ArchiveFile(a_fileName, this, offset, entry->size & kSizeMask, a_bufferSize);
        } else {
            file = new CompressedArchiveFile(a_fileName, this, offset, entry->size & kSizeMask, a_bufferSize);
        }
    }
    return file;
}
