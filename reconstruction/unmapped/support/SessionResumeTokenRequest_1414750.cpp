// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1414750 SessionResumeTokenRequest_1414750::Read
// CI hash: 0x1414750 ?Read@SessionResumeTokenRequest_1414750@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// ReadToken: GUESS(low) STANDIN; a guess that the original has such a helper
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "SessionResumeTokenRequest_1414750.h"

// Reads the token.
inline ServiceText<0x28> ReadToken(JsonText& a_found)
{
    ServiceText<0x28> token;
    DecodeText_13bf730(a_found.Get(), &token);
    return token;
}

// Reads the reply: takes the value out of it, or reports what went wrong.
FinishedResponse SessionResumeTokenRequest_1414750::Read(ServiceReply& a_reply)
{
    Function1414b70(a_reply);
    const std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return TakeResponseWith(result);
    }
    JsonText found;
    if (FindText_13e71d0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &found) != 0) {
        SetErrorText(Text_1af2d78);
        LogError(Text_1b11560);
        return TakeResponseWith(kMissingError);
    }
    response->params.result = result;
    SetValue(ReadToken(found));
    return TakeResponse();
}
