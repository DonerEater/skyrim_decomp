// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13796b0 Request13796b0::Function13796b0
#include "FreeFunction_13796b0.h"

// Records the reply's formatted status on the response, updates the response text,
// maps the error code, and either delegates failure handling or returns ownership of the response.
OwnedResponse13796b0 Request13796b0::Function13796b0(Reply13796b0* a_reply)
{
    StatusEntry13796b0 entry(a_reply->GetView().Format(), a_reply->code0C, a_reply->code10);
    response->statuses.AddStatus(entry);
    SetResponseText(GetErrorText(a_reply->code0C, a_reply->code10));
    const std::uint64_t error = MapError13796b0(a_reply->code0C, a_reply->code10, a_reply->unk1E30);
    if (a_reply->ShouldHandle()) {
        return BuildFailureResult(error);
    }
    response->errorCode = error;
    Response13796b0* const taken = response;
    response = nullptr;
    return OwnedResponse13796b0(taken, &ReleaseResponse13796b0);
}
