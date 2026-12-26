// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling sources through bsmain/SettingT.h; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled in the header
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x929a80 CreditsMenu::Function929a80
// CI hash: 0x929a80 ?Function929a80@CreditsMenu@@QEAAXPEAVGFxValue@@0PEBD@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// file, line, lineValue, firstLines, index, kLineSize: GUESS(low)
#include "CreditsMenu_929a80.h"

namespace
{
    // The space for one line of the file, its end included.
    constexpr std::uint32_t kLineSize = 0x80;
}

// Reads a text file line by line and hands every line to a script function: the first lines, as many as a setting
// says, to that of a_first, the rest to that of a_second.
void CreditsMenu::Function929a80(GFxValue* a_first, GFxValue* a_second, const char* a_fileName)
{
    BSResourceNiBinaryStream file(a_fileName, false, nullptr);
    std::int32_t index = 0;
    if (file.IsGood()) {
        char line[kLineSize] = {};
        GFxValue lineValue;
        const std::int32_t firstLines = g_setting20bab58.data.i;
        for (; index < firstLines && file.sub_140C765C0(line, kLineSize, 0x0A) != 0; ++index) {
            lineValue = static_cast<const char*>(line);
            a_first->Invoke(g_string19744f8, nullptr, &lineValue, 1);
        }
        while (file.sub_140C765C0(line, kLineSize, 0x0A) != 0) {
            lineValue = static_cast<const char*>(line);
            a_second->Invoke(g_string19744f8, nullptr, &lineValue, 1);
        }
    }
}
