// Source exposure: mixed (through Archive_eb4ba0.h: community headers, symbol tables and sibling source; the pinned image listing).
// Code origin: the body repeats the inline Archive::IsFileEntryValid of the merged bssystem/Archive_eb4ba0.h, which that header says was written from observed behaviour; the image also holds it as a function of its own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IsFileEntryValideb9290, a_archive, a_file, a_ignore, compressed, kCompressedBit, kArchiveCompressedBit, kOffsetMask: GUESS(low); a free function that takes the archive first, because the merged class defines the member inline
// Archive, BSFileEntry, TestBit: from bssystem/Archive_eb4ba0.h, labelled there
#pragma once

#include <cstdint>

#include "bssystem/Archive_eb4ba0.h"

// The top bit of a file entry's word: the file is compressed, going by the merged unit.
constexpr std::uint32_t kCompressedBit = 31;
// The archive's status bit that is compared with it.
constexpr std::uint32_t kArchiveCompressedBit = 3;
// The rest of the file entry's word, the file's offset; zero in an unused entry.
constexpr std::uint32_t kOffsetMask = 0x7FFFFFFF;

// Whether a file entry is in use and, unless the caller ignores it, agrees with the archive's compression flag.
bool IsFileEntryValideb9290(const Archive* a_archive, const BSFileEntry* a_file, bool a_ignore);  // compared: 0xeb9290
