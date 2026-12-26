// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x136b210 StartUploadRequest_136b210::Read
// CI hash: 0x136b210 ?Read@StartUploadRequest_136b210@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// kAlreadyStarted: GUESS(low) STANDIN; original name is unknown
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "StartUploadRequest_136b210.h"

// The result that is read like a success. guess: the upload was open already.
constexpr std::uint64_t kAlreadyStarted = 0x10000000000003;

// Reads the reply: takes the value out of it, or reports what went wrong.
FinishedResponse StartUploadRequest_136b210::Read(ServiceReply& a_reply)
{
    Function136b810(a_reply);
    const std::uint64_t result = Function133fbb0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (result != kAlreadyStarted && a_reply.IsError()) {
        return Fail(result);
    }
    ObjectOwner<StartedUpload_136b210> value = MakeOwned<StartedUpload_136b210>(&Function136ad20);
    JsonState state;
    JsonMessage message;
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &json) != 0) {
        SetResponseText(Text_1af2d78);
        LogError(Text_1af8cd0);
        return Fail(kMissingError);
    }
    ConvertStartUploadResponse_1401660(json, value.data, &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    SetValue(std::move(value));
    response->params.result = result;
    return TakeResponse();
}
