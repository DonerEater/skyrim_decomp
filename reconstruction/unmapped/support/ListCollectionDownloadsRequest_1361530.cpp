// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1361530 ListCollectionDownloadsRequest_1361530::Read
// CI hash: 0x1361530 ?Read@ListCollectionDownloadsRequest_1361530@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "ListCollectionDownloadsRequest_1361530.h"

// Reads the reply: takes the value out of it, or reports what went wrong.
FinishedResponse ListCollectionDownloadsRequest_1361530::Read(ServiceReply& a_reply)
{
    Function1361900(a_reply);
    const std::uint64_t result = Function133fbb0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    const char* const id = collectionID.Get();
    ObjectOwner<CollectionDownloads_1361530> value(new (gGlobalAllocFn(sizeof(CollectionDownloads_1361530))) CollectionDownloads_1361530(id), &Function1360840);
    JsonState state;
    JsonMessage message;
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &json) != 0) {
        SetResponseText(Text_1af2d78);
        LogError(Text_1af6a70);
        return Fail(kMissingError);
    }
    ConvertListCollectionDownloadsResponse_1400550(json, value.data, &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    SetValue(std::move(value));
    response->params.result = result;
    return TakeResponse();
}
