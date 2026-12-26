// Source exposure: mixed (the pinned image listing; the image's RTTI; community headers; CrashLogger PDB names; sibling game code through a merged unit).
// Code origin: written from the pinned image listing; the shared declarations and the array steps come from the included Owner593320_593320.h, credited there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x593a00 Owner593320::Function593a00
// CI hash: 0x593a00 ?Function593a00@Owner593320@@QEAA_NV?$shared_ptr@UModRequestResponse@BNETRequester@@@std@@@Z
// accepted, content, requested: GUESS(low)
// Adapted bodies: none in this file; the array steps of the included header are credited there.
#include "Owner593320_593a00.h"

// Counts one awaited response down. When the request went well and the number of the content is greater than the number
// in the details of the request, adds the content to unk18. When no response is awaited any more, reports the collected
// content as event 0x2b and empties the array. Returns whether the result is an accepted one.
bool Owner593320::Function593a00(std::shared_ptr<BNETRequester::ModRequestResponse> a_response)
{
    const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
    if (unk30 != 0) {
        --unk30;
    }
    if (a_response->result == kResultOk593320) {
        const BSPlatform::BSUserContent& content = a_response->content;
        NumberedText593a00               requested(0);
        requested.Functionce7d10(a_response->details.unk04, a_response->details.unk08.c_str());
        if (NumberedTextOf593a00(content).Functionce8260(requested)) {
            unk18.Function585a50(content);
        }
    }
    if (unk30 == 0) {
        Function587640(kEvent2b, unk18, a_response->details.unk04, true);
        unk18.Clear();
    }
    return accepted;
}
