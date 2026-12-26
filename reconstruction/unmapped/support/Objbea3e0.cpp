// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xbea3e0 Objbea3e0::Functionbea3e0
// Adapted bodies: none
#include "Objbea3e0.h"

// While the flag at 60 is set, hands the number at 38 and the data at 20 to the listener when there is no callback,
// otherwise to the callback with its own data.
void Objbea3e0::Functionbea3e0()
{
    if (unk60) {
        if (!callback) {
            // NOTE: original calls the listener without a null check
            listener->Slot01(unk38, unk20);
        } else {
            callback(unk38, unk20, callbackData);
        }
    }
}
