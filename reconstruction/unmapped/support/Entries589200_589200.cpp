// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x589200 Entries589200::GetEntry
// CI hash: 0x589200 ?GetEntry@Entries589200@@QEBA?AV?$shared_ptr@UEntry589200@@@std@@H@Z
// Adapted bodies: none
#include "Entries589200_589200.h"

// Gives an entry, or none when there is no such number.
std::shared_ptr<Entry589200> Entries589200::GetEntry(std::int32_t a_index) const
{
    if (a_index >= 0 && a_index < static_cast<std::int32_t>(entries.size)) {
        return entries.data[static_cast<std::uint32_t>(a_index)];
    }
    return nullptr;
}
