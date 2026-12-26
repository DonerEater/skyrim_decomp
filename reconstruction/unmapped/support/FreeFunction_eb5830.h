// Source exposure: mixed (a sibling decompilation; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of bssystem/Archive_eb8720.cpp; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5dad0.cpp:366 Archive::GetFile (adapted by way of bssystem/Archive_eb8720.cpp, CC0-1.0)
// OpenArchiveFile, a_archiveIndex, a_entry, a_bufferSize, a_fileName, kCompressedFlagBit, kCompressionToggleBit, kSizeMask, kOffsetMask, kSecondRowBit, file, archive, get: GUESS(low)
// Archive, ArchiveFile, CompressedArchiveFile, BSFileEntry, IsFileEntryValid, TestBit, NiPointer, flags, offset, size: from the included headers, labelled there
// g_archivesByType33017f0: from Archive_e4980.h, labelled there
#pragma once

#include "bssystem/Archive_e4980.h"
#include "bssystem/Archive_eb8720.h"

#include <cstdint>

// Opens the file of a directory entry in one of the archives that are open; null when there is no such archive or the entry does
// not fit it.
ArchiveFile* OpenArchiveFile(std::int32_t a_archiveIndex, BSFileEntry* a_entry, std::uint32_t a_bufferSize, const char* a_fileName);  // compared: 0xeb5830
