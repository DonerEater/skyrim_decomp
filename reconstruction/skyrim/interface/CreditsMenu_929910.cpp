// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the stream stand-ins and the reading loop follow skyrim/interface/CreditsMenu_929a80.h and .cpp of pull request 4687 at bab1302e4c (same contributor, MIT), where the stream layout is a declaration from CommonLibSSE-NG; names as labelled in the header
// Adapted bodies: NiBinaryStream::IsGood and CreditsMenu::Function929910, after NiBinaryStream::IsGood and CreditsMenu::Function929a80 in skyrim/interface/CreditsMenu_929a80.h and .cpp of pull request 4687 at bab1302e4c (same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x929910 CreditsMenu::Function929910
// CI hash: 0x929910 ?Function929910@CreditsMenu@@QEAAXPEAVGFxValue@@PEBD@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// file, line, lineValue, kLineSize: GUESS(low)
#include "CreditsMenu_929910.h"

namespace
{
    // The space for one line of the file, its end included.
    constexpr std::uint32_t kLineSize = 0x80;
}

// Reads a text file line by line and hands every line to a function of the script object. Does nothing when the file
// cannot be opened.
void CreditsMenu::Function929910(GFxValue* a_target, const char* a_fileName)
{
    BSResourceNiBinaryStream file(a_fileName, false, nullptr);
    if (file.IsGood()) {
        char line[kLineSize] = {};
        GFxValue lineValue;
        while (file.sub_140C765C0(line, kLineSize, 0x0A) != 0) {
            lineValue = static_cast<const char*>(line);
            a_target->Invoke(g_string19744f8, nullptr, &lineValue, 1);
        }
    }
}
