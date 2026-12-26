// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6092d0 Function6092d0
// Adapted bodies: none.
#include "FreeFunction_6092d0.h"

// Processes a keyed item via queried names or its existing entry, optionally notifying g_21a36f8, and returns 0 or 7.
std::uint32_t Function6092d0(Manager_6092d0* a_self, Key_6092d0 a_key, bool a_flag)
{
    std::uint32_t       result = 7;
    Entry_6092d0* const entry = Lookup_609e40(a_self, a_key);
    StringArray_6092d0  names;
    if (Query_a6a800(g_21a36f8, &a_key, &names) != 0) {
        if (ProcessNames_60a220(a_self, &names) == 0) {
            result = 0;
            if (entry) {
                Remove_60a120(a_self, entry);
            }
        }
    } else if (entry || !CheckKey_125b1d0(a_key)) {
        if (ProcessEntry_60a720(a_self, entry) == 0) {
            result = 0;
            if (entry) {
                Remove_60a120(a_self, entry);
            }
        }
    }
    if (!a_flag) {
        Notify_a682f0(g_21a36f8, a_key);
    }
    return result;
}
