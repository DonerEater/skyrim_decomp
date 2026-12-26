// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13befa0 AccountExternalUsernameRequest_13befa0::Read
// CI hash: 0x13befa0 ?Read@AccountExternalUsernameRequest_13befa0@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "AccountExternalUsernameRequest_13befa0.h"

// Reads the reply: takes the answer out of it, or reports what went wrong.
FinishedResponse AccountExternalUsernameRequest_13befa0::Read(ServiceReply& a_reply)
{
    Function13bf380(a_reply);
    const std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    bool updated;
    if (FindBool_13e6660(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1b07960, &updated) != 0) {
        SetResponseText(Text_1b07968);
        LogError(Text_1b07990);
        return Fail(kMissingError);
    }
    response->params.result = result;
    SetValue(ObjectOwner<bool>(new (gGlobalAllocFn(sizeof(bool))) bool(updated), &Function13beac0));
    return TakeResponse();
}
