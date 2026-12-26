// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13cfe50 CombinedEntitlementsListRequest_13cfe50::Read
// CI hash: 0x13cfe50 ?Read@CombinedEntitlementsListRequest_13cfe50@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "CombinedEntitlementsListRequest_13cfe50.h"

// Reads the reply: takes the answer out of it, or reports what went wrong.
FinishedResponse CombinedEntitlementsListRequest_13cfe50::Read(ServiceReply& a_reply)
{
    Function13d01e0(a_reply);
    const std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    ObjectOwner<EntitlementList_13cfe50> value = MakeOwned<EntitlementList_13cfe50>(&Function13ce580);
    JsonState state;
    JsonMessage message;
    void* const document = HttpResponse_GetData(a_reply.AsHttpResponse());
    JsonFieldExtractors1JsonReader reader = { Text_1b0a6c8, document, &state, message.Get() };
    ReadList_13ce1a0(&reader, Text_1af2d60, &ConvertMapping_143b100, value.data, false, false);
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    response->params.result = result;
    SetValue(std::move(value));
    return TakeResponse();
}
