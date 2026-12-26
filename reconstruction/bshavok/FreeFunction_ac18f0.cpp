// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac18f0 Functionac18f0
// CI hash: 0xac18f0 ?Functionac18f0@@YAHPEBQEBXPEBVPointerMapac18f0@@@Z
// Adapted bodies: none.
#include "FreeFunction_ac18f0.h"

// The number the map holds for the pointer at the start of the object, or -1 when that pointer is null.
std::int32_t Functionac18f0(const void* const* a_object, const PointerMapac18f0* a_map)
{
    if (*a_object != nullptr) {
        return static_cast<std::int32_t>(a_map->Functionaa6960(*a_object, -1));
    }
    return -1;
}
