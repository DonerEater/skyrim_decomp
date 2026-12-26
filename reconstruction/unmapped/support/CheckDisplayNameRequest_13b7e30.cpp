// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13b7e30 CheckDisplayNameRequest_13b7e30::Read
// CI hash: 0x13b7e30 ?Read@CheckDisplayNameRequest_13b7e30@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// kValueRefused, kNameRefused, kNameInvalid: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "CheckDisplayNameRequest_13b7e30.h"

// The results that are read like a success. guess: they say that the name is not free or not allowed.
constexpr std::uint64_t kValueRefused = 0x400000000000a;
constexpr std::uint64_t kNameRefused = 0x400000000000e;
constexpr std::uint64_t kNameInvalid = 0x2000000010009;

// Reads the reply: takes the answer out of it, or reports what went wrong.
FinishedResponse CheckDisplayNameRequest_13b7e30::Read(ServiceReply& a_reply)
{
    Function13b81f0(a_reply);
    const std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError() && result != kValueRefused && result != kNameRefused && result != kNameInvalid) {
        return Fail(result);
    }
    bool valid;
    if (FindBool_13e6660(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1b05dd0, &valid) != 0) {
        SetResponseText(Text_1b05dd8);
        LogError(Text_1b05e00);
        return Fail(kMissingError);
    }
    bool exists;
    if (FindBool_13e6660(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1b05e44, &exists) != 0) {
        SetResponseText(Text_1b05e50);
        LogError(Text_1b05e70);
        return Fail(kMissingError);
    }
    SetValue(ObjectOwner<DisplayNameCheck_13b7e30>(new (gGlobalAllocFn(sizeof(DisplayNameCheck_13b7e30))) DisplayNameCheck_13b7e30(exists, valid), &Function13b7990));
    response->params.result = 0;
    return MoveResponse();
}
