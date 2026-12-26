// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1425c00 AcceptLegalDocumentsRequest_1425c00::Read
// CI hash: 0x1425c00 ?Read@AcceptLegalDocumentsRequest_1425c00@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: the start and the end of Read, from Request13528f0::Function13528f0 (reconstruction/unmapped/support/Request13528f0.cpp).
#include "AcceptLegalDocumentsRequest_1425c00.h"

// Reads the reply: takes the answer out of it, or reports what went wrong.
FinishedResponse AcceptLegalDocumentsRequest_1425c00::Read(ServiceReply& a_reply)
{
    Function13b8d30(a_reply);
    const std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        SetValue(false);
        return Fail(result);
    }
    bool accepted = false;
    if (FindBool_13e6660(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1b13d50, &accepted) != 0) {
        SetValue(false);
        SetResponseText(Text_1b13d60);
        LogError(Text_1b13d80);
        return Fail(kMissingError);
    }
    response->params.result = result;
    SetValue(accepted);
    return TakeResponse();
}
