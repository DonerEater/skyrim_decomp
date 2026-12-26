// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1379810 Request1379810::Function1379810
// CI hash: 0x1379810 ?Function1379810@Request1379810@@QEAA?AUOwnedResponse13796b0@@PEAUReply13796b0@@@Z
// Adapted bodies: Function1379810, from Request13796b0::Function13796b0 (unmapped/support/FreeFunction_13796b0.cpp).
// entry, error, parseError, text, target, taken: GUESS(low)
#include "Request1379810.h"

// Notes the status of the reply, then parses its data into the body that the request holds. On success the body moves into the response, which is given away; otherwise the result is a failure.
OwnedResponse13796b0 Request1379810::Function1379810(Reply13796b0* a_reply)
{
    StatusEntry13796b0 entry(a_reply->GetView().Format(), a_reply->code0C, a_reply->code10);
    response->statuses.AddStatus(entry);
    SetResponseText(GetErrorText(a_reply->code0C, a_reply->code10));
    const std::uint64_t error = MapError13796b0(a_reply->code0C, a_reply->code10, a_reply->unk1E30);
    if (a_reply->ShouldHandle()) {
        return BuildFailureResult(error);
    }
    std::uint64_t       parseError = 0;
    FixedText13796b0    text;
    void* const         target = body.object;
    Parse140abb0(HttpResponse_GetData(a_reply), target, &parseError, &text);
    if (parseError == 0) {
        response->errorCode = 0;
        Function13763c0(reinterpret_cast<Owner13763c0*>(response), std::move(body));
        Response1379810* const taken = response;
        response = nullptr;
        return OwnedResponse13796b0(reinterpret_cast<Response13796b0*>(taken), &ReleaseResponse13796b0);
    }
    SetResponseText(text.text);
    return BuildFailureResult(parseError);
}
