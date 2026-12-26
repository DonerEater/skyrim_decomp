// Source exposure: mixed (the pinned image listing; community headers through bscore/BSString.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5f5fe0 EntryService5f5fe0::SetText
// CI hash: 0x5f5fe0 ?SetText@EntryService5f5fe0@@QEAAXPEBXPEBD@Z
// 0x5f7450 EntryList5f7450::SetText5f7450
// CI hash: 0x5f7450 ?SetText5f7450@EntryList5f7450@@QEAAXPEBXPEBD@Z
// Adapted bodies: none
#include "EntryService5f5fe0.h"

// Replaces the text of the entry with this key in the service's list, if there is one.
void EntryService5f5fe0::SetText(const void* a_key, const char* a_text)
{
    const Guard5f7140 guard(&entries.lock);
    Entry5f5fe0* const entry = entries.Find(a_key);
    if (entry)
    {
        entry->text = a_text;
    }
}

// The same for a list on its own.
void EntryList5f7450::SetText5f7450(const void* a_key, const char* a_text)
{
    const Guard5f7140 guard(&lock);
    Entry5f5fe0* const entry = Find(a_key);
    if (entry)
    {
        entry->text = a_text;
    }
}
