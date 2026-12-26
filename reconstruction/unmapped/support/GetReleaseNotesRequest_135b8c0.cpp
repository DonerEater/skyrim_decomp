// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x135b8c0 GetReleaseNotesRequest_135b8c0::Read
// CI hash: 0x135b8c0 ?Read@GetReleaseNotesRequest_135b8c0@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "GetReleaseNotesRequest_135b8c0.h"

// Reads the reply: takes the value out of it, or reports what went wrong.
FinishedResponse GetReleaseNotesRequest_135b8c0::Read(ServiceReply& a_reply)
{
    Function135bc70(a_reply);
    const std::uint64_t result = Function133fbb0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &json) != 0) {
        SetResponseText(Text_1af2d78);
        LogError(Text_1af5680);
        return Fail(kMissingError);
    }
    JsonFieldExtractors1JsonErrorState state;
    JsonMessage message;
    ObjectOwner<ReleaseNotesPerHardware> value = MakeOwned<ReleaseNotesPerHardware>(&Function135b0f0);
    Convert_13ffe80(json, value.data, &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    SetValue(std::move(value));
    response->params.result = 0;
    return TakeResponse();
}
