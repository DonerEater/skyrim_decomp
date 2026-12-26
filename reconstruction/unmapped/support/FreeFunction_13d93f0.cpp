// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_13d8ff0.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// 0x13d93f0 GetCatalogContentsByExternalId13d93f0
// CI hash: 0x13d93f0 ?GetCatalogContentsByExternalId13d93f0@@YA?AVObj13109a0@@_KAEBUCatalogContentsQuery1441770@@PEAVWalletResponseFactory@@@Z
// Adapted bodies: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0.cpp).
#include "FreeFunction_13d93f0.h"

// Guess from the names: asks for the contents of the catalog that the query names by its external id, or ends at once with a code when the service is not ready or there is no session for the id.
Obj13109a0 GetCatalogContentsByExternalId13d93f0(std::uint64_t a_sessionId, const CatalogContentsQuery1441770& a_query, WalletResponseFactory* a_factory)
{
    if (!IsServiceReady_12fce70()) {
        return FinishWithCode_13d8600(ServiceResultCodes::kNotReady, a_factory->MakeResponse());
    }

    WalletResponsePtr response = MakeWalletResponse(a_factory, a_sessionId);
    std::shared_ptr<Session> session = FindSession_13050d0(a_sessionId);
    if (g_noSession_3359f80 == session) {
        return FinishWithCode_13d8600(ServiceResultCodes::kNoSession, std::move(response));
    }

    return GetWalletServiceRoot_12fc5f0()->queue->Submit_13485b0(
        MakeReleasing<GetCatalogContentsRequest_1441770>(&ReleaseRequest_13d7eb0, session, a_query, true, std::move(response)));
}
