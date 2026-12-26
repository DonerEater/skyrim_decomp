// Source exposure: mixed (this project's unit for 0x1191530; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// PageSource_1184dd0, PageGranulator_1184dd0: GUESS(low) STANDIN
// GetPageSize, a_source, a_limit, a_granularity, a_flag, Reset, pieceCount, used, lastPiece, source, pageSize, pageShift, limit, granularity, pieces, unk348, unk350: GUESS(low)
// Scaleform, UpperBit: from the included headers, labelled there
#pragma once

#include "bsscaleform/Granulator_11a53f0.h"

#include <cstddef>
#include <cstdint>

// Gets pages from the system and tells how large they are.
class PageSource_1184dd0
{
public:
    virtual std::size_t GetPageSize() const;  // 00
};

// guess: takes pages from the system in larger pieces.
class PageGranulator_1184dd0
{
public:
    PageGranulator_1184dd0(PageSource_1184dd0* a_source, std::size_t a_limit, std::size_t a_granularity, bool a_flag);  // compared: 0x1184dd0
    virtual ~PageGranulator_1184dd0();  // 00

    // Forgets every piece.
    void Reset()
    {
        pieceCount = 0;
        used = 0;
        lastPiece = -1;
    }

    PageSource_1184dd0* source;       // 008
    std::size_t         pageSize;     // 010
    std::size_t         pageShift;    // 018
    std::size_t         limit;        // 020
    std::size_t         granularity;  // 028
    std::size_t         pieceCount;   // 030
    std::uint64_t       pieces[96];   // 038
    std::size_t         used;         // 338
    std::int64_t        lastPiece;    // 340
    bool                unk348;       // 348
    void*               unk350;       // 350
};
static_assert(offsetof(PageGranulator_1184dd0, used) == 0x338, "used offset");
