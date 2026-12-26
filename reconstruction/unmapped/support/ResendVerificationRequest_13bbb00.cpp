// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13bbb00 ResendVerificationRequest_13bbb00::Read
// CI hash: 0x13bbb00 ?Read@ResendVerificationRequest_13bbb00@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// kNotSent: GUESS(low) STANDIN; original name is unknown
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "ResendVerificationRequest_13bbb00.h"

// The result for a reply that says that no email went out.
constexpr std::uint64_t kNotSent = 0x400000000000f;

// Reads the reply: takes the answer out of it, or reports what went wrong.
FinishedResponse ResendVerificationRequest_13bbb00::Read(ServiceReply& a_reply)
{
    Function134ae70(a_reply);
    const std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    bool resent;
    if (FindBool_13e6660(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1b06be0, &resent) != 0) {
        SetResponseText(Text_1b06be8);
        LogError(Text_1b06c10);
        return Fail(kMissingError);
    }
    if (!resent) {
        return Fail(kNotSent);
    }
    response->params.result = result;
    return MoveResponse();
}
