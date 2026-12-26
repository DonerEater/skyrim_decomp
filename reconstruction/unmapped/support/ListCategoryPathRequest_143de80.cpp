// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x143de80 ListCategoryPathRequest_143de80::Read
// CI hash: 0x143de80 ?Read@ListCategoryPathRequest_143de80@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// kCategoryMissing, kCategoryMissingError: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "ListCategoryPathRequest_143de80.h"

// The status of the service that says that there is no such category, and the result for it. guess: from the request.
constexpr std::int32_t kCategoryMissing = 0x1389;
constexpr std::uint64_t kCategoryMissingError = 0x2000000000005;

// Reads the reply: takes the answer out of it, or reports what went wrong.
FinishedResponse ListCategoryPathRequest_143de80::Read(ServiceReply& a_reply)
{
    Function143e530(a_reply);
    const std::uint64_t result = Function13406c0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        if (a_reply.unk10 == kCategoryMissing) {
            return Fail(kCategoryMissingError);
        }
        return Fail(result);
    }
    // NOTE: only checks that the answer has the list; the reader looks it up again below.
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &json) != 0) {
        SetResponseText(Text_1af2d78);
        LogError(Text_1b179d0);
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
