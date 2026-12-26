// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x583540 Obj583540::Function583540
// CI hash: 0x583540 ?Function583540@Obj583540@@QEBA_NXZ
// Adapted bodies: none
#include "Obj583540.h"

// Tells whether the flag of every item is set; true when there are no items.
bool Obj583540::Function583540() const
{
    for (auto item = unk18.begin(); item != unk18.end(); ++item) {
        if (!(*item)->unk18) {
            return false;
        }
    }
    return true;
}
