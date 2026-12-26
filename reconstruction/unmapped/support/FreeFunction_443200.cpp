// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x443200 Function443200
// Adapted bodies: none
// Function443200, Entry_443200, Table_443200, value_110, entries_08, g_table_443200: GUESS(low) STANDIN
#include "FreeFunction_443200.h"

// Finds the first table index in [0, 0xA4) whose entry has value_110 equal to a_target.
std::int32_t Function443200(std::int32_t a_target)
{
    const Table_443200* const tbl = g_table_443200;
    std::int32_t found = -1;
    for (std::uint32_t i = 0u; i < 0xA4u && found == -1; ++i) {
        std::int32_t val = -1;
        if (i <= 0xA3u) {
            const Entry_443200* const entry = tbl->entries_08[static_cast<std::int32_t>(i)];
            if (entry != nullptr) {
                val = entry->value_110;
            }
        }
        if (val == a_target) {
            found = static_cast<std::int32_t>(i);
        }
    }
    return found;
}
