// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x64a400 Function64a400
// Adapted bodies: none
#include "FreeFunction_64a400.h"

// Checks whether a_entry is enabled (flag105 when count298 > 0, else flag104) and present in gMgr64a400, then looks up its version in gOwner64a400 and compares against a_entry->info98; always returns true.
bool Function64a400(void* a_unused, const Entry64a400* a_entry)
{
    (void)a_unused;
    const bool enabled = (a_entry->count298 > 0) ? a_entry->flag105 : a_entry->flag104;
    if (enabled && gMgr64a400->Contains(a_entry->paramD0)) {
        const Version64a400 current = gOwner64a400->Lookup(a_entry->GetKey());
        const Version64a400 expected = a_entry->info98;
        current.Compare(expected);
    }
    return true;
}
