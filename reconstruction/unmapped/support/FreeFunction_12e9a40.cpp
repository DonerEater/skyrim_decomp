// Source exposure: mixed (the pinned image listing and its strings; the included SessionResponseFactory.h, ServiceRequest_13707c0.h, FreeFunction_1305bc0.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/ServiceRequest.h, unmapped/support/Obj13109a0.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x12e9a40 RequestUploadPart12e9a40
// CI hash: 0x12e9a40 ?RequestUploadPart12e9a40@@YA?AVObj13109a0@@_KAEBVUploadId12e9a40@@AEBVUploadPart12e9a40@@PEAV?$SessionResponseFactory@UResponse13707c0@@@@@Z
// Adapted bodies: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0.cpp).
#include "FreeFunction_12e9a40.h"

// Guess from the names: asks the service to take one part of an upload, or ends at once with a code when the service is not ready or the check of the session (Function1305bc0) fails.
Obj13109a0 RequestUploadPart12e9a40(std::uint64_t a_sessionId, const UploadId12e9a40& a_uploadId, const UploadPart12e9a40& a_part, SessionResponseFactory<Response13707c0>* a_factory)
{
    if (!IsServiceReady_12fce70()) {
        return FinishWithCode_12da340(ServiceResultCodes::kNotReady, a_factory->MakeResponse());
    }

    ReleasingPtr<Response13707c0> response = MakeSessionResponse(a_factory, a_sessionId);
    std::shared_ptr<Session> session = FindSession_13050d0(a_sessionId);
    if (!Function1305bc0(session)) {
        return FinishWithCode_12da340(ServiceResultCodes::kNoSession, std::move(response));
    }

    return GetWalletServiceRoot_12fc5f0()->queue->Submit_13485b0(
        MakeReleasing<UploadPartRequest_136fff0>(&ReleaseRequest_12d7bc0, session, a_uploadId, a_part, std::move(response)));
}
