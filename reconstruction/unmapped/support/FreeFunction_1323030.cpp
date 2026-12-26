// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_13128e0.h, ServiceRequest_13b8c00.h and the NullCheckedLogForwarders.h behind them took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// 0x1323030 GetLinkableAccounts1323030
// CI hash: 0x1323030 ?GetLinkableAccounts1323030@@YA?AVObj13109a0@@_KIPEAVLinkableAccountsResponseFactory@@@Z
// Adapted bodies: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0.cpp).
#include "FreeFunction_1323030.h"

// Guess from the names: asks for the accounts that can be linked to a session's user, or ends at once with a code when the service is not ready or the check of the session fails.
Obj13109a0 GetLinkableAccounts1323030(std::uint64_t a_sessionId, std::uint32_t a_accountType, LinkableAccountsResponseFactory* a_factory)
{
    if (!IsServiceReady_12fce70()) {
        return FinishWithCode_131f840(ServiceResultCodes::kNotReady, a_factory->MakeResponse());
    }

    LinkableAccountsResponsePtr response = MakeLinkableAccountsResponse(a_factory, a_sessionId);
    std::shared_ptr<Session> session = FindSession_13050d0(a_sessionId);
    if (g_noSession_3358f98 == session) {
        return FinishWithCode_131f840(ServiceResultCodes::kNoSession, std::move(response));
    }

    return GetWalletServiceRoot_12fc5f0()->queue->Submit_13485b0(
        MakeReleasingRequest<GetLinkableAccountsRequest_13bab90>(&ReleaseRequest_12ede90, session, a_accountType, std::move(response)));
}
