// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xa690f0 Manager_a690f0::Functiona690f0
// Adapted bodies: none
#include "FreeFunction_a690f0.h"

// Looks up key in table10, updates its flag unless locked, notifies on success, or falls back to table28.
std::uint32_t Manager_a690f0::Functiona690f0(KeyString_a690f0 key, bool flag)
{
    Entry_a690f0* entry = FindEntry_a690f0(key, &table10);
    if (entry != nullptr)
    {
        if (!entry->lockedAA)
        {
            entry->SetFlag(flag);
            if (entry->flagA9 != flag)
            {
                return 2;
            }
            Notify();
            return 0;
        }
        return 2;
    }

    if (FindEntry_a690f0(key, &table28) != nullptr)
    {
        return 2;
    }
    return 1;
}
