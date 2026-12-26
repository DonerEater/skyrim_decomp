// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4077e0 ReferenceList4077e0::Contains
// Adapted bodies: none
#include "ReferenceList4077e0_4077e0.h"

// False too when the handle names no reference.
bool ReferenceList4077e0::Contains(const ObjectRefHandle& a_handle) const
{
    const RefPtr17ebe0 reference(a_handle);
    if (reference) {
        const std::uint32_t wanted = RefPtr17ebe0(a_handle)->formID;
        for (std::int32_t i = 0; i < count; ++i) {
            if (wanted == entries[i].formID) {
                return true;
            }
        }
    }
    return false;
}
