// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc2fa00 Callbackc2fa00
// Adapted bodies: none
#include "FreeFunction_c2fa00.h"

// Looks for the first point with the given key and passes its index to the callee; does nothing without one.
void Callbackc2fa00(void*, Recordc2fa00* a_record, std::uint16_t a_key)
{
    PointListc2fa00& list = a_record->list;
    for (std::int32_t index = 0; index < list.pointCount; ++index) {
        if (list.points[index].key == a_key) {
            Functionc9a2a0(list, index);
            return;
        }
    }
}
