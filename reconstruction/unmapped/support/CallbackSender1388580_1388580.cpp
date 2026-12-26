// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1388580 CallbackSender1388580::Send
// CI hash: 0x1388580 ?Send@CallbackSender1388580@@QEAAXV?$UniquePtr@VBaseCallback@bnet@@@bnet@@@Z
// Adapted bodies: none
#include "CallbackSender1388580_1388580.h"

// Without a receiver the callback is only released.
void CallbackSender1388580::Send(bnet::UniquePtr<bnet::BaseCallback> a_callback)
{
    const HeldReceiver1388580 held = target.Lock();
    if (held.receiver) {
        held.receiver->Receive(std::move(a_callback));
    }
}
