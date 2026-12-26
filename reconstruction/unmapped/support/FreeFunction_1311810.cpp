// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// 0x1311810 GetWalletsByExternalIds1311810
// CI hash: 0x1311810 ?GetWalletsByExternalIds1311810@@YA?AVObj13109a0@@_KUCurrencyIdList139f2e0@@_NPEAVWalletResponseFactory@@@Z
// Adapted bodies: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0.cpp).
#include "FreeFunction_1311810.h"

// Guess from the names: asks for the wallets of the listed currencies, or ends at once with a code when the service is not ready or there is no session for the id.
Obj13109a0 GetWalletsByExternalIds1311810(std::uint64_t a_sessionId, CurrencyIdList139f2e0 a_externalIds, bool a_globalWallet, WalletResponseFactory* a_factory)
{
    if (!IsServiceReady_12fce70()) {
        return FinishWithCode_1310790(ServiceResultCodes::kNotReady, a_factory->MakeResponse());
    }

    WalletResponsePtr response = MakeWalletResponse(a_factory, a_sessionId);
    std::shared_ptr<Session> session = FindSession_13050d0(a_sessionId);
    if (g_noSession_3358030 == session) {
        return FinishWithCode_1310790(ServiceResultCodes::kNoSession, std::move(response));
    }

    return GetWalletServiceRoot_12fc5f0()->queue->Submit_13485b0(
        MakeReleasing<GetWalletsByExternalIdsRequest_139f2e0>(&ReleaseRequest_130f880, session, a_externalIds, a_globalWallet, std::move(response)));
}
