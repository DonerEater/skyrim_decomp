// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x611980 Function611980
// Adapted bodies: none
#include "FreeFunction_611980.h"

// Searches the fixed table of entries for the first one matching the key's string and identifier.
const Entry_611980* Function611980(Key_611980 a_key)
{
    std::uint32_t       i = 0;
    const Entry_611980* entry = g_entries3220e80;
    for (; i < 0xBEu; ++i, ++entry) {
        if (entry->Matches(a_key)) {
            return entry;
        }
    }
    return nullptr;
}
