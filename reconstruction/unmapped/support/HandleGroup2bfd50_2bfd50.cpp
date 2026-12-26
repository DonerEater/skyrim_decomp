// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2bfd50 HandleOwner2bfd50::ForEachReference
// CI hash: 0x2bfd50 ?ForEachReference@HandleOwner2bfd50@@QEAAXAEAVReferenceVisitor2bfd50@@@Z
// Adapted bodies: none
#include "HandleGroup2bfd50_2bfd50.h"

// The visitor can end the walk. A handle whose reference is gone gives it null.
void HandleOwner2bfd50::ForEachReference(ReferenceVisitor2bfd50& a_visitor)
{
    if (group) {
        ArrayWalk3db310::ForEachItem(group->handles, [&](const ObjectRefHandle& a_handle) {
            const RefPtr17ed00 reference(a_handle);
            return a_visitor.Visit(reference.get());
        });
    }
}
