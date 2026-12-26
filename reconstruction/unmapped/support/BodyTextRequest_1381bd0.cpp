// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1381bd0 BodyTextRequest_1381bd0::Read
// CI hash: 0x1381bd0 ?Read@BodyTextRequest_1381bd0@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "BodyTextRequest_1381bd0.h"

// Reads the reply: takes the value out of it, or reports what went wrong.
FinishedResponse BodyTextRequest_1381bd0::Read(ServiceReply& a_reply)
{
    Function1381e40(a_reply);
    const std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    ServiceText<0x1F4> text;
    text.Set(body.text.Get());
    response->params.result = result;
    SetValue(std::move(text));
    return TakeResponse();
}
