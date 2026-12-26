// Source exposure: mixed (the pinned image listing; through QueuedEntryHandle_beaf00.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HandleRecord, unk00, handle, unk18, HandleEntries, DestroyRange, entries: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "QueuedEntryHandle_beaf00.h"

struct HandleRecord
{
    std::uint64_t     unk00[2];  // 00
    QueuedEntryHandle handle;    // 10
    std::uint64_t     unk18;     // 18
};
class HandleEntries
{
public:
    void DestroyRange(std::uint32_t a_first, std::uint32_t a_count);

    HandleRecord* entries;  // 00
};
