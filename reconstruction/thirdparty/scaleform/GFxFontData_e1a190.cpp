// Source exposure: mixed (community headers, CrashLogger PDB names through GFxFontData_e1a190.h; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe1a190 GFxFontData::GetCharValue
// Adapted bodies: none
#include "GFxFontData_e1a190.h"

// Scans the font code hash table for the first entry matching a_glyphIndex and returns its character code, or -1.
std::int32_t GFxFontData::GetCharValue(std::uint32_t a_glyphIndex) const
{
    for (FontCodeMap::ConstIterator it = codeTable.Begin(); !it.IsEnd(); ++it)
    {
        if (it->value.glyphIndex == a_glyphIndex)
        {
            return it->value.charCode;
        }
    }
    return -1;
}
