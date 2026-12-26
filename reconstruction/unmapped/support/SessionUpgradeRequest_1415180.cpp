// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1415180 SessionUpgradeRequest_1415180::Read
// CI hash: 0x1415180 ?Read@SessionUpgradeRequest_1415180@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "SessionUpgradeRequest_1415180.h"

// Reads the reply: takes the value out of it, or reports what went wrong.
FinishedResponse SessionUpgradeRequest_1415180::Read(ServiceReply& a_reply)
{
    Function1415500(a_reply);
    const std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return TakeResponseWith(result);
    }
    JsonFieldExtractors1JsonErrorState state;
    JsonMessage message;
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1aed598, &json) != 0) {
        SetErrorText(Text_1af24c0);
        LogError(Text_1b11710);
        return TakeResponseWith(kMissingError);
    }
    ServiceText<0x7D0> value;
    ConvertSessionUpgradeResult_142fe60(json, &value, &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return TakeResponseWith(state.code);
    }
    SetValue(std::move(value));
    response->params.result = result;
    return MoveResponse();
}
