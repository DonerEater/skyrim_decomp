// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_13120f0.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x13122e0 PurchaseWithAnnotation13122e0
// CI hash: 0x13122e0 ?PurchaseWithAnnotation13122e0@@YA?AVObj13109a0@@_KPEBD1PEAVWalletResponseFactory@@@Z
// Adapted bodies: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0.cpp).
#include "FreeFunction_13122e0.h"

// Guess from the names: buys what the price id offers and sends the caller's note with it, or ends at once with a code when the service is not ready or the check of the session fails.
Obj13109a0 PurchaseWithAnnotation13122e0(std::uint64_t a_sessionId, const char* a_priceId, const char* a_annotation, WalletResponseFactory* a_factory)
{
    if (!IsServiceReady_12fce70()) {
        return FinishWithCode_12daef0(ServiceResultCodes::kNotReady, a_factory->MakeResponse());
    }

    WalletResponsePtr response = MakeWalletResponse(a_factory, a_sessionId);
    std::shared_ptr<Session> session = FindSession_13050d0(a_sessionId);
    if (g_noSession_3358030 == session) {
        return FinishWithCode_12daef0(ServiceResultCodes::kNoSession, std::move(response));
    }

    return GetWalletServiceRoot_12fc5f0()->queue->Submit_13485b0(
        MakeReleasing<PurchaseWithAnnotationRequest_13a0d40>(&ReleaseRequest_130f940, session, a_priceId, a_annotation, std::move(response)));
}
