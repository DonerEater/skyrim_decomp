// Source exposure: mixed (binary-analysis of the pinned image listing, a merged table header with its sources; community headers, the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1f9a80 HashMap_1f9a80::Function1f9a80
// CI hash: 0x1f9a80 ?Function1f9a80@HashMap_1f9a80@@QEBA_NI@Z
// Adapted bodies: none.
#include "HashMap_1f9a80.h"

// Tells whether the map's own object or any object in the maps below has one of the flags.
bool HashMap_1f9a80::Function1f9a80(std::uint32_t a_mask) const
{
    if (unk30 && (unk30->flags & a_mask)) {
        return true;
    }
    FlagSearch_1f9a80 search(a_mask);
    table.ForEach(search);
    return search.found;
}
