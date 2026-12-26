// Source exposure: mixed (the pinned image listing; community declarations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec1b40 JobEventTable_ec1b40::CreateEvents
// Adapted bodies: none
#include "JobEvents_ec1b40.h"

// Makes the group of events of one job list.
void JobEventTable_ec1b40::CreateEvents(std::uint32_t a_index, std::uint32_t a_count)
{
    sets[a_index] = new JobEvents_ec1b40(a_count);
}
