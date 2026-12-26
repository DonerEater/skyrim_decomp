// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1484160 Obj1484160::Slot03
// Adapted bodies: none.
#include "FreeFunction_1484160.h"

#include <utility>

// Runs base Slot03 and, when stopped and ready with no pending inner work, moves callback240 to queue250.
void Obj1484160::Slot03()
{
    Base1484160::Slot03();
    if (stopped) {
        if (Slot08()->Slot05() + unk38 == 0 && !IsReady_12ed8d0(check218) && callback240.data != nullptr) {
            unk140 = error08;
            Add_12dd9e0(&queue250, std::move(callback240));
        }
    }
}
