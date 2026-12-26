// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xe4f830 GFxTextHighlights::Remove
// CI hash: 0xe4f830 ?Remove@GFxTextHighlights@@QEAAXPEBVGRefCountNTSImpl@@@Z
// Adapted bodies: GFxTextHighlights::RemoveAt follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayBase.h:410-424 (GArrayBase::RemoveAt, MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxTextHighlights_e4f830.h"

// Takes out the parts that use the given format.
void GFxTextHighlights::Remove(const GRefCountNTSImpl* a_format)
{
    // NOTE: original quirk: the count is not lowered when a part is taken out, so the search goes on past the new end.
    std::uint64_t count = size;
    std::uint64_t i = 0;
    while (i < count) {
        if (data[i].format.get() == a_format) {
            RemoveAt(i);
        } else {
            ++i;
        }
    }
}
