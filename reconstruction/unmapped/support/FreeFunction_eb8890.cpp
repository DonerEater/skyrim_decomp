// Source exposure: mixed (a sibling decompilation; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of bssystem/Archive_eb8720.cpp; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5dad0.cpp:366 Archive::GetFile (adapted by way of bssystem/Archive_eb8720.cpp, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the cited sibling function
// 0xeb8890 OpenArchiveFile
#include "FreeFunction_eb8890.h"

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

// Opens the file of a directory entry; null when the entry is unused or does not fit the archive.
ArchiveFile* OpenArchiveFile(Archive* a_archive, BSFileEntry* a_entry, std::uint64_t a_bufferSize, const char* a_fileName)
{
    ArchiveFile* file = nullptr;
    if (a_entry && a_archive->IsFileEntryValid(a_entry, false)) {
        if (TestBit(a_archive->flags, kCompressedFlagBit) == TestBit(a_entry->size, kCompressionToggleBit)) {
            file = new ArchiveFile(a_fileName, a_archive, a_entry->offset & kOffsetMask, a_entry->size & kSizeMask, a_bufferSize);
        } else {
            file = new CompressedArchiveFile(a_fileName, a_archive, a_entry->offset & kOffsetMask, a_entry->size & kSizeMask, a_bufferSize);
        }
    }
    return file;
}
