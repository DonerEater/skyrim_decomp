// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc10cd0 CollisionFilterLog::OnAdded
// CI hash: 0xc10cd0 ?OnAdded@CollisionFilterLog@@QEAAXAEBUKeyHolder@@HAEBUTargetHolder@@AEAU?$hkArray@UKeyPair@@@@@Z
// Adapted bodies: none
#include "CollisionFilterLog_c10cd0.h"

// An odd target is an offset to a list of indices; any other target makes a pair.
void CollisionFilterLog::OnAdded(const KeyHolder& a_source, std::int32_t a_index, const TargetHolder& a_target, hkArray<KeyPair>& a_pairs)
{
    const std::int32_t offset = a_target.offset;
    if (!(offset & 1)) {
        KeyPair& pair = a_pairs.ExpandOne();
        pair.first = a_source.key;
        pair.second = a_target.key;
    } else {
        // the offset counts from this object; its lowest bit only marks it as an offset
        IndexGroup& group = *reinterpret_cast<IndexGroup*>(reinterpret_cast<std::uint8_t*>(this) + (offset & ~static_cast<std::int64_t>(1)));
        group.indices.PushValue(static_cast<std::uint16_t>(a_index));
    }
}
