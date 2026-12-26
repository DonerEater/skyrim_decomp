// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13b8a50 CheckEmailRequest_13b8a50::Read
// CI hash: 0x13b8a50 ?Read@CheckEmailRequest_13b8a50@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// kEmailTaken, kValueRefused: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "CheckEmailRequest_13b8a50.h"

// The results that are read like a success. guess: they say that the address is not free or not allowed.
constexpr std::uint64_t kEmailTaken = 0x4000000000009;
constexpr std::uint64_t kValueRefused = 0x400000000000a;

// Reads the reply: takes the answer out of it, or reports what went wrong.
FinishedResponse CheckEmailRequest_13b8a50::Read(ServiceReply& a_reply)
{
    Function13b8d30(a_reply);
    const std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError() && result != kEmailTaken && result != kValueRefused) {
        SetValue(false);
        return Fail(result);
    }
    bool valid;
    if (FindBool_13e6660(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1b05dd0, &valid) != 0) {
        SetResponseText(Text_1b06158);
        SetValue(false);
        LogError(Text_1b06178);
        return Fail(kMissingError);
    }
    SetValue(valid);
    response->params.result = 0;
    return MoveResponse();
}
