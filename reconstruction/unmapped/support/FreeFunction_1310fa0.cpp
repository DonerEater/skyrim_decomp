// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// 0x1310fa0 GetBalanceByExternalId1310fa0
// CI hash: 0x1310fa0 ?GetBalanceByExternalId1310fa0@@YA?AVObj13109a0@@_KPEBD_NPEAVWalletResponseFactory@@@Z
// Adapted bodies: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0.cpp).
#include "FreeFunction_1310fa0.h"

// Guess from the names: asks for the wallet balance in the currency with the external id, or ends at once with a code when the service is not ready or the check of the session fails.
Obj13109a0 GetBalanceByExternalId1310fa0(std::uint64_t a_sessionId, const char* a_externalId, bool a_globalWallet, WalletResponseFactory* a_factory)
{
    if (!IsServiceReady_12fce70()) {
        return FinishWithCode_1310840(ServiceResultCodes::kNotReady, a_factory->MakeResponse());
    }

    WalletResponsePtr response = MakeWalletResponse(a_factory, a_sessionId);
    std::shared_ptr<Session> session = FindSession_13050d0(a_sessionId);
    if (g_noSession_3358030 == session) {
        return FinishWithCode_1310840(ServiceResultCodes::kNoSession, std::move(response));
    }

    return GetWalletServiceRoot_12fc5f0()->queue->Submit_13485b0(
        MakeReleasing<GetBalanceByExternalIdRequest_139d100>(&ReleaseRequest_130f8c0, session, a_externalId, a_globalWallet, std::move(response)));
}
