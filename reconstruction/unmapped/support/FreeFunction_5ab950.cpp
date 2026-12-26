// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ab950 Function5ab950
// Adapted bodies: none
#include "FreeFunction_5ab950.h"

// Queries disk free space metrics, collects total and available byte counts into a vector, and reports them.
void Function5ab950()
{
    std::uint64_t freeAvail;
    std::uint64_t totalBytes;
    std::uint64_t totalFree;
    GetDiskFreeSpaceExW(nullptr, &freeAvail, &totalBytes, &totalFree);

    ReportPair5ab950(0x41u, static_cast<std::int64_t>(totalBytes), static_cast<std::int64_t>(freeAvail));
}
