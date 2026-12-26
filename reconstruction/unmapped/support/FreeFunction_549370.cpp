// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x549370 Function549370
// Adapted bodies: none.
#include "FreeFunction_549370.h"

// Extracts a key from a_source, looks up the mapped value, and applies it to a_out when found.
bool Function549370(void* a_out, const void* a_source, void* a_extra)
{
    bool applied = false;
    FixedBufferString549370 first;
    FixedBufferString549370 second;
    ExtractFields549370(a_source, &first, &second);

    FixedString549370 key(first.CStr());
    FixedString549370 value;
    if (LookupValue549370(g_lookupManager_549370, &key, &value)) {
        ApplyValue549370(a_out, value.data00, a_extra);
        applied = true;
    }

    return applied;
}
