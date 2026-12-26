// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x606080 Owner606080::Finish
// CI hash: 0x606080 ?Finish@Owner606080@@QEAAX_N@Z
// Adapted bodies: none
#include "Owner606080_606080.h"

// Reports the outcome to the listener and drops both listeners.
void Owner606080::Finish(bool a_succeeded)
{
    unk88 = 0;
    if (callback) {
        Outcome606080 outcome;
        if (error != 0) {
            outcome = Outcome606080::kError;
        } else {
            outcome = Outcome606080::kFailed;
            if (a_succeeded) {
                outcome = Outcome606080::kSucceeded;
            }
        }
        callback(outcome, error, unk90);
    }
    SetListeners605bc0(nullptr, nullptr);
}
