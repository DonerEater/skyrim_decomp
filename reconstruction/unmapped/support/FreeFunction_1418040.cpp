// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1418040 Function1418040
#include "FreeFunction_1418040.h"

// Allocates a special-kind shared handle for the owner and payload, boxes it through the
// global allocator hook, and transfers ownership into the returned handle bundle.
Result1418040 Function1418040(
    std::shared_ptr<Owner1418040> a_owner,
    void*                         a_payload)
{
    Result1418040 result;
    AllocTag1418040 alloc;
    result.handle = OwnedHandle1418040(MakeShared1418040(alloc, a_owner, a_payload, 0xFFFE, 1, 0xFFFF));
    return result;
}
