// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13be280 UsernameValidationRequest_13be280::Read
// CI hash: 0x13be280 ?Read@UsernameValidationRequest_13be280@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "UsernameValidationRequest_13be280.h"

// Reads the reply: takes the answer out of it, or reports what went wrong.
FinishedResponse UsernameValidationRequest_13be280::Read(ServiceReply& a_reply)
{
    Function13b8d30(a_reply);
    const std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    bool valid = false;
    if (a_reply.IsError()) {
        SetValue(false);
        return TakeResponseWith(result);
    }
    if (FindBool_13e6660(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1b05dd0, &valid) != 0) {
        SetValue(false);
        SetErrorText(Text_1b074f8);
        LogError(Text_1b07520);
        return TakeResponseWith(kMissingError);
    }
    response->params.result = result;
    SetValue(valid);
    return TakeResponse();
}
