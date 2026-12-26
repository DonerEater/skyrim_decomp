// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// IndexTable_14ab8d0, Entries_14ab8d0, FitsIndexSize, IndexSize, kShort, kLong, kMaximumShort, unk00, unk08, count, entries, indexSize: GUESS(low) STANDIN; the merged IndexTable_14ab900 has indexSize at the same place
#pragma once

#include <cstdint>

struct Entries_14ab8d0
{
    std::uint8_t  unk00[0x38];  // 00
    std::uint32_t count;        // 38
};

// A table whose entries are saved by their index.
class IndexTable_14ab8d0
{
public:
    // How many bytes an index takes: two or four.
    enum IndexSize : std::uint32_t
    {
        kShort,
        kLong
    };
    static constexpr std::uint32_t kMaximumShort = 0xFFFF;

    bool FitsIndexSize() const;  // compared: 0x14ab8d0

    Entries_14ab8d0* entries;    // 00
    std::uint64_t    unk08;      // 08
    IndexSize        indexSize;  // 10
};
