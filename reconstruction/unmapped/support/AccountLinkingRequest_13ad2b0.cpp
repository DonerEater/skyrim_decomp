// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13ad2b0 AccountLinkingRequest_13ad2b0::Read
// CI hash: 0x13ad2b0 ?Read@AccountLinkingRequest_13ad2b0@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// kNeedsConsent, kLinkRefused, kAccountLinkRefused: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "AccountLinkingRequest_13ad2b0.h"

// The result that is read like a success. guess: the account needs a consent, since the converter reads a link then.
constexpr std::uint64_t kNeedsConsent = 0x4000000000018;
// The result that this request reports as another one. guess: a refusal that has a result of its own here.
constexpr std::uint64_t kLinkRefused = 0x4000000000006;
constexpr std::uint64_t kAccountLinkRefused = 0x4000000000007;

// Reads the reply: takes the answer out of it, or reports what went wrong.
FinishedResponse AccountLinkingRequest_13ad2b0::Read(ServiceReply& a_reply)
{
    Function13ad770(a_reply);
    std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError() && result != kNeedsConsent) {
        if (result == kLinkRefused) {
            result = kAccountLinkRefused;
        }
        return Fail(result);
    }
    // NOTE: only checks that the answer has this field; the whole document is read below.
    JsonText found;
    if (FindText_13e71d0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1ad2750, &found) != 0) {
        SetResponseText(Text_1b03b70);
        LogError(Text_1b03b90);
        return Fail(kMissingError);
    }
    ObjectOwner<LinkedAccount_13ad2b0> value = MakeOwned<LinkedAccount_13ad2b0>(&Function13acc50);
    JsonState state;
    JsonMessage message;
    ConvertLinkingResult_142fd40(HttpResponse_GetData(a_reply.AsHttpResponse()), value.data, &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    response->params.result = result;
    SetValue(std::move(value));
    return TakeResponse();
}
