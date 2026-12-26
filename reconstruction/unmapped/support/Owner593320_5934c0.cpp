// Source exposure: mixed (the pinned image listing; the image's RTTI; community headers; CrashLogger PDB names; sibling game code through a merged unit).
// Code origin: written from the pinned image listing; the shared declarations and the array steps come from the included Owner593320_593320.h, credited there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5934c0 Owner593320::Function5934c0
// CI hash: 0x5934c0 ?Function5934c0@Owner593320@@QEAA_NV?$shared_ptr@UModRequestResponse@BNETRequester@@@std@@@Z
// accepted: GUESS(low)
// Adapted bodies: none in this file; the array steps of the included header are credited there.
#include "Owner593320_5934c0.h"

// Counts one awaited response down and, when the request went well, adds its content to unk38. When none is awaited any
// more, reports the collected content as event 0x25 and empties the array. Returns whether the result is an accepted one.
bool Owner593320::Function5934c0(std::shared_ptr<BNETRequester::ModRequestResponse> a_response)
{
    const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
    if (unk50 != 0) {
        --unk50;
    }
    if (a_response->result == kResultOk593320) {
        unk38.Function585a50(a_response->content);
    }
    if (unk50 == 0) {
        Function587640(kEvent25, unk38, a_response->details.unk04, true);
        unk38.Clear();
    }
    return accepted;
}
