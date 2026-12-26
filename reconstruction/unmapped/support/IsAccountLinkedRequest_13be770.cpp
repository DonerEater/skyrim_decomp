// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13be770 IsAccountLinkedRequest_13be770::Read
// CI hash: 0x13be770 ?Read@IsAccountLinkedRequest_13be770@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "IsAccountLinkedRequest_13be770.h"

// Reads the reply: takes the answer out of it, or reports what went wrong.
FinishedResponse IsAccountLinkedRequest_13be770::Read(ServiceReply& a_reply)
{
    Function13b8d30(a_reply);
    const std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        SetValue(false);
        return Fail(result);
    }
    ServiceText<0x40> path(Text_1b07668);
    NullCheckedLogForwarders::Wrap1270950(&path, static_cast<const char*>(Function1430b50(service)));
    path.Append(Text_1b07688);
    JsonText found;
    if (FindText_13e71d0(HttpResponse_GetData(a_reply.AsHttpResponse()), path.Get(), &found) == 0 && found.length > 0) {
        SetValue(true);
    } else {
        SetValue(false);
    }
    response->params.result = result;
    return MoveResponse();
}
