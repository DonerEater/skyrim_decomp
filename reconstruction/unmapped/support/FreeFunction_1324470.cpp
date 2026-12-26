// Source exposure: mixed (the pinned image listing and its strings; the included SessionResponseFactory.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; unmapped/support/FreeFunction_1305590.h labelled there; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1324470 GetSecondaryIds1324470
// CI hash: 0x1324470 ?GetSecondaryIds1324470@@YA?AVObj13109a0@@_KHAEBUExternalIdList1324470@@PEAVWalletResponseFactory@@@Z
// Adapted bodies: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0.cpp).
#include "FreeFunction_1324470.h"

// Guess from the names: asks for the secondary ids that a service has for a list of external ids, or ends at once with a code when the service is not ready or the check of the session fails.
Obj13109a0 GetSecondaryIds1324470(std::uint64_t a_sessionId, std::int32_t a_service, const ExternalIdList1324470& a_externalIds, WalletResponseFactory* a_factory)
{
    if (!IsServiceReady_12fce70()) {
        return FinishWithCode_131f000(ServiceResultCodes::kNotReady, a_factory->MakeResponse());
    }

    WalletResponsePtr response = MakeWalletResponse(a_factory, a_sessionId);
    std::shared_ptr<Session> session = FindSession_13050d0(a_sessionId);
    if (g_noSession_3358f98 == session) {
        return FinishWithCode_131f000(ServiceResultCodes::kNoSession, std::move(response));
    }

    const char* const token = Function1305590(session.get());
    return GetWalletServiceRoot_12fc5f0()->queue->Submit_13485b0(
        MakeReleasing<GetSecondaryIdsRequest_13c1fe0>(&ReleaseRequest_131d530, token, a_service, a_externalIds, std::move(response)));
}
