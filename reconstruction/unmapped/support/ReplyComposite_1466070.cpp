// Source exposure: mixed (this project's unit for 0x13b6a60; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x1466070 ReplyComposite_1466070::Slot03
#include "ReplyComposite_1466070.h"

// Updates the children. Once all is done, notes the error of this job and hands the reply on.
void ReplyComposite_1466070::Slot03()
{
    SequentialComposite130a960<SingleBuffer130a960>::Slot03();
    if (isFinished && reply.object) {
        lastError = error;
        // The reply leaves its member before the call.
        sink.Take_12dd9e0(bnet::UniquePtr<Reply_1466070>(std::move(reply)));
    }
}
