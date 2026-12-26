// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd0ab60 ASConstStringd0ab60::Substring
// CI hash: 0xd0ab60 ?Substring@ASConstStringd0ab60@@QEBA?AVASConstString@@HH@Z
// Adapted bodies: none.
#include "ASConstStringd0ab60.h"

// Walks over the text once to find the first byte and the one after the last. A text that ends before a_end gives what there is.
// NOTE: original quirk: a text that ends before a_start is returned whole.
ASConstString ASConstStringd0ab60::Substring(std::int32_t a_start, std::int32_t a_end) const
{
    if (a_start == a_end) {
        return ASConstString(GetPage()->manager->emptyNode);
    }

    const char* text = GetText();
    const char* first = text;
    const char* last = text;
    std::int32_t index = 0;
    while (true) {
        if (index == a_start) {
            first = text;
        }
        const std::uint32_t character = DecodeNextCharacterd048a0(&text);
        ++index;
        if (index == a_end) {
            last = text;
            break;
        }
        if (!character) {
            if (index < a_end) {
                last = text;
            }
            break;
        }
    }
    if (last < first) {
        last = first;
    }
    return GetPage()->manager->CreateString(first, static_cast<std::int32_t>(last - first));
}
