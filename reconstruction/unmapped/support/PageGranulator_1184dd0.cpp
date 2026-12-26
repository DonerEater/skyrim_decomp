// Source exposure: mixed (this project's unit for 0x1191530; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1184dd0 PageGranulator_1184dd0::PageGranulator_1184dd0
#include "PageGranulator_1184dd0.h"

// Reads the size of a page and rounds the granularity up to whole pages.
PageGranulator_1184dd0::PageGranulator_1184dd0(PageSource_1184dd0* a_source, std::size_t a_limit, std::size_t a_granularity, bool a_flag) :
    source(a_source),
    pageSize(0),
    limit(a_limit),
    granularity(a_granularity ? a_granularity : 1),
    pieceCount(0),
    used(0),
    lastPiece(-1),
    unk348(a_flag),
    unk350(nullptr)
{
    pageSize = source->GetPageSize();
    pageShift = Scaleform::UpperBit(pageSize);
    granularity = (granularity + pageSize - 1) & ~(pageSize - 1);
    // NOTE: original quirk: these three have the same values already
    Reset();
}
