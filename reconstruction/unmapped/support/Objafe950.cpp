// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none
// 0xafe950 Objafe950::Functionafe950
#include "Objafe950.h"

// Does nothing when the receiver or one of the two members is missing.
void Objafe950::Functionafe950(Objb5b250* a_receiver, float a_value)
{
    if (a_receiver != nullptr && unk08 != 0 && unk10 != nullptr) {
        a_receiver->Functionb5b250(unk08, unk10, a_value);
    }
}
