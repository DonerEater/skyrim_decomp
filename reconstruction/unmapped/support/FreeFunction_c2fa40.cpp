// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the unit FreeFunction_c2fa00 in unmapped/support of open pull request 4298 (commit cd256d2f7d, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc2fa40 Callbackc2fa40
// Adapted bodies: Callbackc2fa40 after Callbackc2fa00 of FreeFunction_c2fa00 in open pull request 4298 (commit cd256d2f7d, same contributor, CC0-1.0)
#include "FreeFunction_c2fa40.h"

constexpr std::uint16_t kNoKey = 0xFFFF;

// Gives the key to the first point that has none yet; does nothing when every point has one.
void Callbackc2fa40(void*, Recordc2fa40* a_record, std::uint16_t a_key)
{
    PointListc2fa40& list = a_record->list;
    for (std::int32_t index = 0; index < list.pointCount; ++index) {
        if (list.points[index].key == kNoKey) {
            list.points[index].key = a_key;
            return;
        }
    }
}
