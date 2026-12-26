// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe9bd40 Derived_e9bd40::Derived_e9bd40
// Adapted bodies: none.
#include "FreeFunction_e9bd40.h"

// Opens the inner object via 0xeaa720, wrapping it when flag 0x20 is set or substituting a fallback when invalid.
Derived_e9bd40::Derived_e9bd40(void* opener, std::uint32_t flags, std::uint32_t mode)
{
    inner10.Adopt(CreateInner_e9bd40(opener, flags, mode));
    if (inner10.ptr != nullptr && inner10.ptr->IsValid()) {
        if ((flags & 0x20U) != 0U) {
            inner10.Adopt(new WrapperInner_e9bd40(inner10.ptr));
        }
    } else {
        inner10.Adopt(new FallbackInner_e9bd40);
    }
}
