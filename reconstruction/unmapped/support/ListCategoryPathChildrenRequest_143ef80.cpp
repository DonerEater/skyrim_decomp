// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x143ef80 ListCategoryPathChildrenRequest_143ef80::Read
// CI hash: 0x143ef80 ?Read@ListCategoryPathChildrenRequest_143ef80@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "ListCategoryPathChildrenRequest_143ef80.h"

// Reads the reply: takes the answer out of it, or reports what went wrong.
FinishedResponse ListCategoryPathChildrenRequest_143ef80::Read(ServiceReply& a_reply)
{
    Function143e530(a_reply);
    const std::uint64_t result = Function13406c0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    // NOTE: only checks that the answer has the list; the reader looks it up again below.
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &json) != 0) {
        SetResponseText(Text_1af2d78);
        LogError(Text_1b17b90);
        return Fail(kMissingError);
    }
    ObjectOwner<CategoryList_143de80> value = MakeOwned<CategoryList_143de80>(&Function143cb30);
    JsonState state;
    JsonMessage message;
    void* const document = HttpResponse_GetData(a_reply.AsHttpResponse());
    JsonFieldExtractors1JsonReader reader = { Text_1b17a20, document, &state, message.Get() };
    ReadList_143c750(&reader, Text_1af2d60, &ConvertCategory_1454890, value.data, false, false);
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    SetValue(std::move(value));
    response->params.result = result;
    return TakeResponse();
}
