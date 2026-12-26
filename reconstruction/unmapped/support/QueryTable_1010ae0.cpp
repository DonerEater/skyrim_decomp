// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1010ae0 QueryTable::End
// CI hash: 0x1010ae0 ?End@QueryTable@@QEAAXAEB_K_K@Z
// Adapted bodies: none
#include "QueryTable_1010ae0.h"

// A query that is already ended stays as it is. Neither the table that the function is called for nor the last argument is used.
void QueryTable::End(const std::uint64_t& a_key, std::uint64_t a_unused)
{
    QueryEntry1010ae0* entry = nullptr;
    if (g_tables3334780[g_current3331a84].queries.Find(a_key, entry) && entry && !entry->isEnded) {
        entry->isEnded = true;
        g_context3331f30->End(entry->query);
    }
}
