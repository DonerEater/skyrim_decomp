// Source exposure: mixed (the pinned image listing; the image's RTTI; community headers; CrashLogger PDB names; sibling game code through a merged unit).
// Code origin: written from the pinned image listing; the shared declarations and the array steps come from the included Owner593320_593320.h, credited there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x593820 Owner593320::Function593820
// CI hash: 0x593820 ?Function593820@Owner593320@@QEAA_NV?$shared_ptr@UModRequestResponse@BNETRequester@@@std@@@Z
// accepted: GUESS(low)
// Adapted bodies: none in this file; the array steps of the included header are credited there.
#include "Owner593320_593820.h"

// Counts one awaited response down and, when the request went well, adds its content to unk58. When none is awaited any
// more, reports the collected content as event 0x26 and empties the array. Returns whether the result is an accepted one.
bool Owner593320::Function593820(std::shared_ptr<BNETRequester::ModRequestResponse> a_response)
{
    const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
    if (unk70 != 0) {
        --unk70;
    }
    if (a_response->result == kResultOk593320) {
        unk58.Function585a50(a_response->content);
    }
    if (unk70 == 0) {
        Function587640(kEvent26, unk58, a_response->details.unk04, false);
        unk58.Clear();
    }
    return accepted;
}
