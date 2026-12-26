// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_1311810.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// 0x1311c90 GetWalletsByIds1311c90
// CI hash: 0x1311c90 ?GetWalletsByIds1311c90@@YA?AVObj13109a0@@_KUCurrencyNumberList139f530@@_NPEAVWalletResponseFactory@@@Z
// Adapted bodies: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0.cpp).
#include "FreeFunction_1311c90.h"

// Guess from the names: asks for the wallets of the listed currencies, or ends at once with a code when the service is not ready, there is no session for the id or the list is empty.
Obj13109a0 GetWalletsByIds1311c90(std::uint64_t a_sessionId, CurrencyNumberList139f530 a_currencyIds, bool a_globalWallet, WalletResponseFactory* a_factory)
{
    if (!IsServiceReady_12fce70()) {
        return FinishWithCode_1310790(ServiceResultCodes::kNotReady, a_factory->MakeResponse());
    }

    WalletResponsePtr response = MakeWalletResponse(a_factory, a_sessionId);
    std::shared_ptr<Session> session = FindSession_13050d0(a_sessionId);
    if (g_noSession_3358030 == session) {
        return FinishWithCode_1310790(ServiceResultCodes::kNoSession, std::move(response));
    }

    if (a_currencyIds.count == 0) {
        return FinishWithCode_1310790(ServiceResultCodes::kEmptyList, std::move(response));
    }

    return GetWalletServiceRoot_12fc5f0()->queue->Submit_13485b0(
        MakeReleasing<GetWalletsByIdsRequest_139f530>(&ReleaseRequest_130f880, session, a_currencyIds, a_globalWallet, std::move(response)));
}
