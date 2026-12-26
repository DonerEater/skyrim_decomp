// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x1010cc0 Function1010cc0
#include "FreeFunction_1010cc0.h"

// Reports the progress per thousand for the key in the next of the six tables, zero when the key has no value.
bool Function1010cc0(void*, const std::uint64_t& a_key, float& a_out)
{
    Table_1010cc0& table = g_tables_1010cc0[(g_index_1010cc0 + 1) % 6];
    table.Refresh_1010cc0();
    a_out = table.Progress_1010cc0(a_key);
    return true;
}
