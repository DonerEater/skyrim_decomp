// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13515b0 CreateReleaseNotesRequest_13515b0::Read
// CI hash: 0x13515b0 ?Read@CreateReleaseNotesRequest_13515b0@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "CreateReleaseNotesRequest_13515b0.h"

// Reads the reply: takes the value out of it, or reports what went wrong.
FinishedResponse CreateReleaseNotesRequest_13515b0::Read(ServiceReply& a_reply)
{
    Function1351b60(a_reply);
    const std::uint64_t result = Function133fbb0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &json) != 0) {
        SetResponseText(Text_1af2d78);
        LogError(Text_1af35e0);
        return Fail(kMissingError);
    }
    JsonFieldExtractors1JsonErrorState state;
    JsonMessage message;
    ObjectOwner<ReleaseNote_1350ed0> value = MakeOwned<ReleaseNote_1350ed0>(&Function1350ed0);
    Convert_13ff550(json, value.data, &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    SetValue(std::move(value));
    response->params.result = 0;
    return TakeResponse();
}
