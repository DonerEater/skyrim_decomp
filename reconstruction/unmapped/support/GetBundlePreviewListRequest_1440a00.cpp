// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1440a00 GetBundlePreviewListRequest_1440a00::Read
// CI hash: 0x1440a00 ?Read@GetBundlePreviewListRequest_1440a00@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "GetBundlePreviewListRequest_1440a00.h"

// Reads the reply: takes the value out of it, or reports what went wrong.
FinishedResponse GetBundlePreviewListRequest_1440a00::Read(ServiceReply& a_reply)
{
    Function1440ed0(a_reply);
    const std::uint64_t result = Function13406c0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &json) != 0) {
        SetResponseText(Text_1af2d78);
        return Fail(kMissingError);
    }
    ObjectOwner<BundlePreviewList_1440a00> value = MakeOwned<BundlePreviewList_1440a00>(&Function14403e0);
    JsonFieldExtractors1JsonErrorState state;
    JsonMessage message;
    ConvertGetBundlePreviewList_1454e30(json, value.data, &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    SetValue(std::move(value));
    response->params.result = result;
    return TakeResponse();
}
