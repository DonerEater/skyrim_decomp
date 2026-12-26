// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8db470 RecordSource::CopyTo
// CI hash: 0x8db470 ?CopyTo@RecordSource@@QEAAXAEBUValues8db470@@@Z
// Adapted bodies: none
#include "RecordSource_8db470.h"

// The target is shared until all records are in.
void RecordSource::CopyTo(const Values8db470& a_values)
{
    Target8db470* const target = owner->target;
    const TargetPointer8db470 holder(owner->target);
    target->unk100 = a_values.unk10;
    for (std::uint32_t i = 0; i < size; ++i) {
        Function4f6840(&target->records, &data[i]);
    }
}
