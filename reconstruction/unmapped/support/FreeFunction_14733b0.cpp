// Source exposure: mixed (the pinned image listing and its strings; the included SessionResponseFactory.h, ServiceRequest_134aa20.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; unmapped/support/FreeFunction_1305590.h labelled there; declarations of unmapped/support/ServiceRequest.h, unmapped/support/Obj13109a0.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14733b0 UpdateEntitlements14733b0
// CI hash: 0x14733b0 ?UpdateEntitlements14733b0@@YA?AVObj13109a0@@_KPEAV?$SessionResponseFactory@UResponse134aa20@@@@@Z
// Adapted bodies: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0.cpp).
#include "FreeFunction_14733b0.h"

// Guess from the names: asks the service to bring a user's entitlements up to date, or ends at once with a code when the service is not ready or the check of the session fails.
Obj13109a0 UpdateEntitlements14733b0(std::uint64_t a_sessionId, SessionResponseFactory<Response134aa20>* a_factory)
{
    if (!IsServiceReady_12fce70()) {
        return FinishWithCode_12da290(ServiceResultCodes::kNotReady, a_factory->MakeResponse());
    }

    ReleasingPtr<Response134aa20> response = MakeSessionResponse(a_factory, a_sessionId);
    std::shared_ptr<Session> session = FindSession_13050d0(a_sessionId);
    if (g_noSession_33d36a8 == session) {
        return FinishWithCode_12da290(ServiceResultCodes::kNoSession, std::move(response));
    }

    const char* const token = Function1305590(session.get());
    return GetWalletServiceRoot_12fc5f0()->queue->Submit_13485b0(
        MakeReleasing<UpdateEntitlementsRequest_1487b90>(&ReleaseRequest_14729e0, token, std::move(response)));
}
