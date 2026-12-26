// Source exposure: mixed (the pinned image listing; the image's RTTI; community headers; CrashLogger PDB names).
// Code origin: written from the pinned image listing, after unmapped/support/Owner593320_593320 of pull request 4494 at d533b974b4 (same contributor, MIT); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5936a0 Owner5936a0::Function5936a0
// 0x594300 Owner5936a0::Function594300
// 0x594480 Owner5936a0::Function594480
// 0x594600 Owner5936a0::Function594600
// CI hash: 0x5936a0 ?Function5936a0@Owner5936a0@@QEAA_NV?$shared_ptr@UModListRequestResponse@BNETRequester@@@std@@@Z
// CI hash: 0x594300 ?Function594300@Owner5936a0@@QEAA_NV?$shared_ptr@UModListRequestResponse@BNETRequester@@@std@@@Z
// CI hash: 0x594480 ?Function594480@Owner5936a0@@QEAA_NIV?$shared_ptr@UModListRequestResponse@BNETRequester@@@std@@_N@Z
// CI hash: 0x594600 ?Function594600@Owner5936a0@@QEAA_NIV?$shared_ptr@UCollectionListRequestResponse@BNETRequester@@@std@@@Z
// accepted: GUESS(low)
// Adapted bodies: IsAcceptedResult5936a0 and the four report functions, from IsAcceptedResult593320 and Owner593320::Function593320 of unmapped/support/Owner593320_593320 (pull request 4494 at d533b974b4, same contributor, MIT); the merged unmapped/support/FreeFunction_591b80 (CC0-1.0) tests the same numbers with the opposite answer.
#include "Owner5936a0_5936a0.h"

// The events that Function5936a0 and Function594300 report; their meaning is unknown.
constexpr std::uint32_t kEvent26 = 0x26;
constexpr std::uint32_t kEvent2A = 0x2A;

// Reports the listed content as event 0x26 when the request went well. Returns whether the
// result is an accepted one.
bool Owner5936a0::Function5936a0(std::shared_ptr<BNETRequester::ModListRequestResponse> a_response)
{
    const bool accepted = IsAcceptedResult5936a0(a_response->result);
    if (a_response->result == kResultOk5936a0) {
        Function587640(kEvent26, a_response->items, a_response->details.unk04, false);
    }
    return accepted;
}

// Reports the listed content as event 0x2A, with the flag set, when the request went well. Returns whether the
// result is an accepted one.
bool Owner5936a0::Function594300(std::shared_ptr<BNETRequester::ModListRequestResponse> a_response)
{
    const bool accepted = IsAcceptedResult5936a0(a_response->result);
    if (a_response->result == kResultOk5936a0) {
        Function587640(kEvent2A, a_response->items, a_response->details.unk04, true);
    }
    return accepted;
}

// Reports the listed content as the given event with the given flag when the request went well. Returns whether the
// result is an accepted one.
bool Owner5936a0::Function594480(std::uint32_t a_event, std::shared_ptr<BNETRequester::ModListRequestResponse> a_response, bool a_flag)
{
    const bool accepted = IsAcceptedResult5936a0(a_response->result);
    if (a_response->result == kResultOk5936a0) {
        Function587640(a_event, a_response->items, a_response->details.unk04, a_flag);
    }
    return accepted;
}

// Reports the listed collections as the given event when the request went well. Returns whether the
// result is an accepted one.
bool Owner5936a0::Function594600(std::uint32_t a_event, std::shared_ptr<BNETRequester::CollectionListRequestResponse> a_response)
{
    const bool accepted = IsAcceptedResult5936a0(a_response->result);
    if (a_response->result == kResultOk5936a0) {
        Function587e10(a_event, a_response->values, a_response->details.unk04);
    }
    return accepted;
}
