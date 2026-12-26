// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// 0x12e6b60 SendCuratedContent12e6b60
// CI hash: 0x12e6b60 ?SendCuratedContent12e6b60@@YA?AVObj13109a0@@_KAEAUCuratedSettings1369db0@@PEAVWalletResponseFactory@@@Z
// Adapted bodies: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0.cpp).
#include "FreeFunction_12e6b60.h"

// Guess from the names: sends a request about curated content, or ends at once with a code when the service is not ready, the check of the session (Function1305bc0) fails or the settings' list is refused.
Obj13109a0 SendCuratedContent12e6b60(std::uint64_t a_sessionId, CuratedSettings1369db0& a_settings, WalletResponseFactory* a_factory)
{
    if (!IsServiceReady_12fce70()) {
        return FinishWithCode_12db050(ServiceResultCodes::kNotReady, a_factory->MakeResponse());
    }

    WalletResponsePtr response = MakeWalletResponse(a_factory, a_sessionId);
    std::shared_ptr<Session> session = FindSession_13050d0(a_sessionId);
    if (!Function1305bc0(session)) {
        return FinishWithCode_12db050(ServiceResultCodes::kNoSession, std::move(response));
    }

    const std::uint64_t code = CheckList_12e9ed0(a_settings.list);
    if (code != 0) {
        return FinishWithCode_12db050(code, std::move(response));
    }

    return GetWalletServiceRoot_12fc5f0()->queue->Submit_13485b0(
        MakeReleasing<SendCuratedContentRequest_1369db0>(&ReleaseRequest_12d7840, session, a_settings, std::move(response)));
}
