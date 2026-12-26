// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1264d00 CopyEntries_1264d00
// Adapted bodies: none.
#include "FreeFunction_1264d00.h"

// Copies a contiguous range of Entry_1264d00 records to the destination range.
Entry_1264d00* CopyEntries_1264d00(Entry_1264d00* a_first, Entry_1264d00* a_last, Entry_1264d00* a_dest)
{
    return std::move(a_first, a_last, a_dest);
}
