// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1360060 ListCategoriesRequest_1360060::Read
// CI hash: 0x1360060 ?Read@ListCategoriesRequest_1360060@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "ListCategoriesRequest_1360060.h"

// Reads the reply: takes the value out of it, or reports what went wrong.
FinishedResponse ListCategoriesRequest_1360060::Read(ServiceReply& a_reply)
{
    Function13603e0(a_reply);
    const std::uint64_t result = Function133fbb0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    ObjectOwner<CategoryList_1360060> value = MakeOwned<CategoryList_1360060>(&Function135faa0);
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &json) != 0) {
        SetResponseText(Text_1af2d78);
        LogError(Text_1af6630);
        return Fail(kMissingError);
    }
    JsonState state;
    JsonMessage message;
    ConvertListCategoriesResponse_14004f0(json, value.data, &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    SetValue(std::move(value));
    response->params.result = 0;
    return TakeResponse();
}
