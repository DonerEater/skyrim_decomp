// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1099080 Function1099080
// Adapted bodies: none.
#include "FreeFunction_1099080.h"

// Collects nearby physics hits while holding the world lock and returns true if any hit body passes the flag check.
bool Function1099080(Owner_1099080* self)
{
    bool found = false;
    Obj_1099080* const obj = self->GetObj();
    World_1099080* const world = (obj != nullptr) ? obj->GetWorld() : nullptr;
    if (world != nullptr) {
        Collector_1099080 collector;
        {
            WorldLock_1099080 worldLock(world);
            obj->Collect90(&collector, 0u);
        }
        for (std::int32_t i = 0; i < collector.hits10.size08 && !found; ++i) {
            found = CheckFlag_10687b0(collector.hits10.data00[i].body10->flags2C & 0x7Fu);
        }
    }
    return found;
}
