// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf96a0 Functiondf96a0
#include "FreeFunction_df96a0.h"

// Create the named object under the target unless flag bit 21 detaches it; report when no factory exists.
void* Functiondf96a0(Owner_df96a0* owner, const char* name, std::uint32_t flags)
{
    if (!owner->context->factory) {
        if (owner->target.object && !(flags & 0x200000))
            ReportMissing_d4c270_df96a0(&owner->target.object->log, g_missingFormat_1a3bdb0, name);
        return nullptr;
    }
    return owner->context->factory->Create(
        name, ((flags & 0x200000) ? TargetRef_df96a0() : owner->target).object, 0x21, 0x1B6);
}
