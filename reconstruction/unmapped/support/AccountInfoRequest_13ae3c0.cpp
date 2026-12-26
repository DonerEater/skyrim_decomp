// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13ae3c0 AccountInfoRequest_13ae3c0::Read
// CI hash: 0x13ae3c0 ?Read@AccountInfoRequest_13ae3c0@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "AccountInfoRequest_13ae3c0.h"

// Reads the reply: takes the value out of it, or reports what went wrong.
FinishedResponse AccountInfoRequest_13ae3c0::Read(ServiceReply& a_reply)
{
    Function13ae8e0(a_reply);
    const std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1b04098, &json) != 0) {
        SetResponseText(Text_1b040a0);
        LogError(Text_1b040c0);
        return Fail(kMissingError);
    }
    ObjectOwner<AccountInfo_13ae3c0> value = MakeOwned<AccountInfo_13ae3c0>(&Function13adba0);
    JsonFieldExtractors1JsonErrorState state;
    JsonMessage message;
    ConvertInfoResult_142f3a0(json, value.data, &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    response->params.result = result;
    SetValue(std::move(value));
    return MoveResponse();
}
