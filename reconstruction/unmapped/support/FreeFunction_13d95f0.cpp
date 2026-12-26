// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_13d91f0.h, FreeFunction_13d8ff0.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// 0x13d95f0 GetCatalogItemByExternalId13d95f0
// CI hash: 0x13d95f0 ?GetCatalogItemByExternalId13d95f0@@YA?AVObj13109a0@@_KAEBUCatalogItemQuery1442f70@@PEAVWalletResponseFactory@@@Z
// Adapted bodies: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0.cpp).
#include "FreeFunction_13d95f0.h"

// Guess from the names: asks for an item of the catalog that the query names by its external id, or ends at once with a code when the service is not ready or the check of the session fails.
Obj13109a0 GetCatalogItemByExternalId13d95f0(std::uint64_t a_sessionId, const CatalogItemQuery1442f70& a_query, WalletResponseFactory* a_factory)
{
    if (!IsServiceReady_12fce70()) {
        return FinishWithCode_13d86b0(ServiceResultCodes::kNotReady, a_factory->MakeResponse());
    }

    WalletResponsePtr response = MakeWalletResponse(a_factory, a_sessionId);
    std::shared_ptr<Session> session = FindSession_13050d0(a_sessionId);
    if (g_noSession_3359f80 == session) {
        return FinishWithCode_13d86b0(ServiceResultCodes::kNoSession, std::move(response));
    }

    return GetWalletServiceRoot_12fc5f0()->queue->Submit_13485b0(
        MakeReleasing<GetCatalogItemRequest_1442f70>(&ReleaseRequest_13d7ef0, session, a_query, true, std::move(response)));
}
