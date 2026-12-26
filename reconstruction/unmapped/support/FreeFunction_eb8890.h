// Source exposure: mixed (a sibling decompilation; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of bssystem/Archive_eb8720.cpp; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5dad0.cpp:366 Archive::GetFile (adapted by way of bssystem/Archive_eb8720.cpp, CC0-1.0)
// OpenArchiveFile, a_archive, a_entry, a_bufferSize, a_fileName, kCompressedFlagBit, kCompressionToggleBit, kSizeMask, kOffsetMask, file: GUESS(low)
// Archive, ArchiveFile, CompressedArchiveFile, BSFileEntry, IsFileEntryValid, TestBit, NiPointer, flags, offset, size: from the included headers, labelled there
#pragma once

#include "bssystem/Archive_eb8720.h"

#include <cstdint>

// Opens the file of a directory entry; null when the entry is unused or does not fit the archive.
ArchiveFile* OpenArchiveFile(Archive* a_archive, BSFileEntry* a_entry, std::uint64_t a_bufferSize, const char* a_fileName);  // compared: 0xeb8890
