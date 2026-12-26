// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1436760 RetrieveExternalAccountRequest_1436760::Read
// CI hash: 0x1436760 ?Read@RetrieveExternalAccountRequest_1436760@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// kNeedsConsent: GUESS(low) STANDIN; original name is unknown
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "RetrieveExternalAccountRequest_1436760.h"

// The result that is read like a success. guess: the account needs a consent, since the converter reads a link then.
constexpr std::uint64_t kNeedsConsent = 0x4000000000019;

// Reads the reply: takes the value out of it, or reports what went wrong.
FinishedResponse RetrieveExternalAccountRequest_1436760::Read(ServiceReply& a_reply)
{
    Function1436c60(a_reply);
    const std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (result != kNeedsConsent && a_reply.IsError()) {
        return Fail(result);
    }
    // NOTE: only checks that the answer has this field; the whole document is read below.
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1b04098, &json) != 0) {
        SetResponseText(Text_1b16818);
        LogError(Text_1b16840);
        return Fail(kMissingError);
    }
    ObjectOwner<ExternalAccount_1436760> value = MakeOwned<ExternalAccount_1436760>(&Function1436080);
    JsonFieldExtractors1JsonErrorState state;
    JsonMessage message;
    ConvertExternalAccountInfoResult_142f070(HttpResponse_GetData(a_reply.AsHttpResponse()), value.data, &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    SetValue(std::move(value));
    response->params.result = result;
    return MoveResponse();
}
