// Source exposure: mixed (community headers; the pinned image listing; locations in the Fallout 4 sibling, reported by the origin check and not opened while drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xcff530 GString::Substring
// CI hash: 0xcff530 ?Substring@GString@@QEBA?AV1@_K0@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GString_cff530.h"

// Copies the characters from a_start up to, but without, a_end; an impossible range gives the empty string.
GString GString::Substring(std::size_t a_start, std::size_t a_end) const
{
    if (a_start >= GetLength() || a_start >= a_end) {
        return GString(&g_emptyStringData);
    }
    DataDesc*   desc = get_desc();
    std::size_t count = a_end - a_start;
    if (desc->HasOneByteCharacters()) {
        return GString(desc->data + a_start, count);
    }
    const std::size_t first = GetByteIndex(a_start, desc->data, kUnknownSize);
    return GString(desc->data + first, GetByteIndex(count, desc->data + first, kUnknownSize));
}
