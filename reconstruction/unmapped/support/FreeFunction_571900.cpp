// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// entryCount, index, entry, entryKey, sharedText: GUESS(low)
// 0x571900 FreeFunction_571900
// CI hash: 0x571900 ?FreeFunction_571900@@YAXPEBVOwner571900@@PEBDAEBVGFxValue@@@Z
#include "FreeFunction_571900.h"

#include <cstring>

// Compares one text member of every element with a_wantedText, ignoring case. An element with an equal text gets a copy of
// one member of a_object, and a_object itself as another member.
void FreeFunction_571900(const Owner571900* a_owner, const char* a_wantedText, const GFxValue& a_object)
{
    const std::uint32_t entryCount = a_owner->unk80.IsArray() ? a_owner->unk80.GetArraySize() : 0;
    for (std::uint32_t index = 0; index < entryCount; ++index) {
        GFxValue entry;
        GFxValue entryKey;
        GFxValue sharedText;
        a_owner->unk80.GetElement(index, &entry);
        entry.GetMember(g_string18eee68, &entryKey);
        if (_stricmp(a_wantedText, entryKey.GetString()) == 0) {
            a_object.GetMember(g_string18eecd4, &sharedText);
            entry.SetMember(g_string18eecd4, sharedText);
            entry.SetMember(g_string18eeea0, a_object);
        }
    }
}
