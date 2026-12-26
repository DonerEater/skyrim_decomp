// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2e5470 Reference2e5470::HasContainer
// CI hash: 0x2e5470 ?HasContainer@Reference2e5470@@SA_NPEBV1@@Z
// Adapted bodies: none
#include "Reference2e5470_2e5470.h"

// Only the two object types with a container part count.
bool Reference2e5470::HasContainer(const Reference2e5470* a_reference)
{
    bool hasContainer = false;
    if (a_reference && !a_reference->HasBit5() && !a_reference->HasBit14()) {
        if (a_reference->baseObject && a_reference->baseObject->GetContainer()) {
            hasContainer = true;
        }
    }
    return hasContainer;
}
