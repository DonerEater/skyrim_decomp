// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1354980 GetContentRequest_1354980::Read
// CI hash: 0x1354980 ?Read@GetContentRequest_1354980@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: GetContentRequest_1354980::Read, from 0x1353200 (GetContentRequest_1353200::Read)
#include "GetContentRequest_1354980.h"

// Reads the reply: takes the value out of it, or reports what went wrong.
FinishedResponse GetContentRequest_1354980::Read(ServiceReply& a_reply)
{
    Function1354d90(a_reply);
    const std::uint64_t result = Function133fbb0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    ObjectOwner<ContentDetails_1354980> value = MakeOwned<ContentDetails_1354980>(&Function13539f0);
    JsonState state;
    JsonMessage message;
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &json) != 0) {
        SetResponseText(Text_1af2d78);
        LogError(Text_1af3d30);
        return Fail(kMissingError);
    }
    Convert_13ff9a0(json, value.data, &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    SetValue(std::move(value));
    response->params.result = result;
    return TakeResponse();
}
