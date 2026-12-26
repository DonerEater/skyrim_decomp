// Source exposure: mixed (sibling sources; community headers; the pinned image listing and its run-time type information; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f2.cpp:131
// 0x4ee7d0 BSNavmeshSearchHideFilter::CanCrossEdge
// Adapted bodies: NavmeshSearchHideFilter::CanCrossEdge (inline, in the header), from f4blk_140780000_a_f2.cpp:131 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSNavmeshSearchHideFilter_4ee7d0.h"

// Asks the usual filters first, then adds the cost of the threat to the step.
bool BSNavmeshSearchHideFilter::CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost)
{
    return BSNavmeshSearchFilters::CanCrossEdge(a_data, a_inOutCost) && HideFilter.CanCrossEdge(a_data, a_inOutCost);
}
