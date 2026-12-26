// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, symbol tables and Fallout New Vegas sibling bodies, through the shared header bssystem/NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the inline helpers it uses come from the included shared header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee4c80 NiStream::RegisterFixedString
// Adapted bodies: none in this file; the shared header carries its own origin labels.
#include "NiStream_ee4c80.h"

// Adds a string to the stream's string table unless it is already there.
bool NiStream::RegisterFixedString(const BSFixedString& a_fixedString)
{
    if (GetStringID(a_fixedString) == 0xFFFFFFFFu) {
        fixedStrings.AddFirstEmpty(a_fixedString);
    }
    return true;
}
