// Source exposure: mixed (through Archive_eb4ba0.h: community headers, symbol tables and sibling source; the pinned image listing).
// Code origin: the body repeats the inline Archive::IsFileEntryValid of the merged bssystem/Archive_eb4ba0.h, which that header says was written from observed behaviour; the image also holds it as a function of its own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeb9290 IsFileEntryValideb9290
// Adapted bodies: Archive::IsFileEntryValid of the merged bssystem/Archive_eb4ba0.h
#include "Archive_eb9290.h"

// Whether a file entry is in use and, unless the caller ignores it, agrees with the archive's compression flag.
bool IsFileEntryValideb9290(const Archive* a_archive, const BSFileEntry* a_file, bool a_ignore)
{
    if (!a_ignore) {
        const bool compressed = TestBit(a_file->offset, kCompressedBit);
        if (compressed != TestBit(a_archive->statusFlags, kArchiveCompressedBit)) {
            return false;
        }
    }
    if ((a_file->offset & kOffsetMask) == 0) {
        return false;
    }
    return true;
}
