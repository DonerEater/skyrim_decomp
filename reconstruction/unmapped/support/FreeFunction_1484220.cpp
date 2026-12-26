// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1484220 Obj_1484220::Slot03
// Adapted bodies: none
#include "FreeFunction_1484220.h"

#include <utility>

// Updates the base composite and forwards the pending callback when stopped with no remaining work.
void Obj_1484220::Slot03()
{
    Base_1484220::Slot03();
    if (stopped) {
        if (Slot08()->Slot05() + unk38 == 0 && callback190.data != nullptr) {
            unk140 = error08;
            EnqueueCallback_1484220(&queue188, std::move(callback190));
        }
    }
}
