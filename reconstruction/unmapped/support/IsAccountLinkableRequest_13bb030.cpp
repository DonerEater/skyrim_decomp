// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13bb030 IsAccountLinkableRequest_13bb030::Read
// CI hash: 0x13bb030 ?Read@IsAccountLinkableRequest_13bb030@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// ReadMessage: GUESS(low) STANDIN; a guess that the original has such a helper
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "IsAccountLinkableRequest_13bb030.h"

// Reads the message that comes with the answer.
inline ServiceText<0x3E8> ReadMessage(JsonText& a_found)
{
    ServiceText<0x3E8> message;
    ReadText_13ba770(a_found.Get(), &message);
    return message;
}

// Reads the reply: takes the answer out of it, or reports what went wrong.
FinishedResponse IsAccountLinkableRequest_13bb030::Read(ServiceReply& a_reply)
{
    Function13b8d30(a_reply);
    const std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    SetValue(false);
    bool canLink = false;
    if (FindBool_13e6660(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1b06878, &canLink) != 0) {
        SetResponseText(Text_1b06888);
        LogError(Text_1b068b0);
        return Fail(kMissingError);
    }
    JsonText found;
    if (FindText_13e71d0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1ad2750, &found) == 0) {
        SetResponseText(ReadMessage(found).Get());
    }
    SetValue(canLink);
    return TakeResponse();
}
