// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1443a50 GetItemRequest_1443a50::Read
// CI hash: 0x1443a50 ?Read@GetItemRequest_1443a50@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: GetItemRequest_1443a50::Read, from 0x135b8c0 (GetReleaseNotesRequest_135b8c0::Read)
#include "GetItemRequest_1443a50.h"

// Reads the reply: takes the value out of it, or reports what went wrong.
FinishedResponse GetItemRequest_1443a50::Read(ServiceReply& a_reply)
{
    Function1443fe0(a_reply);
    const std::uint64_t result = Function13406c0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &json) != 0) {
        SetResponseText(Text_1af2d78);
        LogError(Text_1b18b50);
        return Fail(kMissingError);
    }
    ObjectOwner<StoreItem_1443a50> value = MakeOwned<StoreItem_1443a50>(&Function1442e60);
    // NOTE: the state starts without a value, as in the merged 0x135b8c0; the converter has to write it.
    JsonFieldExtractors1JsonErrorState state;
    JsonMessage message;
    ConvertItem_1454ec0(json, value.data, &state, message.Get(), unk23040);
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    SetValue(std::move(value));
    response->params.result = result;
    return TakeResponse();
}
