// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc90180 ContactListc90180::Add
// CI hash: 0xc90180 ?Add@ContactListc90180@@QEAAHPEBX0AEBUContactPointc90180@@@Z
// Adapted bodies: none.
#include "ContactListc90180.h"

// Appends a contact point and returns its index, or -1 when there is no room or the list already has a point with the same features.
int ContactListc90180::Add(const void*, const void*, const ContactPointc90180& a_point)
{
    // NOTE: original quirk: the bound is one too high, so a full list passes this guard and is refused only after the search.
    if (count > kMaxPoints) {
        return -1;
    }
    if (Contains(a_point)) {
        return -1;
    }
    const int index = count;
    if (index < kMaxPoints) {
        points[index] = a_point;
        ++count;
        return index;
    }
    return -1;
}
