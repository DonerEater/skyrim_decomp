// Source exposure: mixed (the pinned image listing and its strings; the included SessionResponseFactory.h, ServiceRequest_13707c0.h, FreeFunction_1305bc0.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/ServiceRequest.h, unmapped/support/Obj13109a0.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// UploadPartRequest_136fff0, RequestUploadPart12e9a40, UploadId12e9a40, UploadPart12e9a40, a_uploadId, a_part: GUESS(low); after the path and field names that the request's constructor writes
// FinishWithCode_12da340, ReleaseRequest_12d7bc0, a_code, a_factory, a_request, a_response, a_session, a_sessionId, response, session: GUESS(low) STANDIN; placeholder names
// FindSession_13050d0, GetWalletServiceRoot_12fc5f0, IsServiceReady_12fce70, MakeReleasing, ReleasingPtr, Submit_13485b0, queue, MakeResponse, MakeSessionResponse, Session, SessionResponseFactory, Response13707c0, Function1305bc0, ServiceRequest, Unk_03, Unk_04, Obj13109a0, ServiceResultCodes, kNotReady, kNoSession: from unmapped/support/FreeFunction_13128e0.h, unmapped/support/SessionResponseFactory.h, unmapped/support/ServiceRequest_13707c0.h, unmapped/support/FreeFunction_1305bc0.h, unmapped/support/ServiceRequest.h and unmapped/support/Obj13109a0.h and unmapped/support/ServiceResultCodes.h, labelled there
// 0x23040: OBSERVED; the size of the object, as the image has it
#pragma once

#include <cstdint>
#include <memory>

#include "FreeFunction_1305bc0.h"
#include "ServiceRequest_13707c0.h"
#include "SessionResponseFactory.h"
#include "ServiceResultCodes.h"

// Guess from the names: the identifier of an upload that the server has started.
class UploadId12e9a40;

// Guess from the names: one part of an upload, with its number and its digest.
class UploadPart12e9a40;

void ReleaseRequest_12d7bc0(void* a_request);  // 0x12d7bc0, declared only

// Ends a request with a result code before it is sent.
Obj13109a0 FinishWithCode_12da340(std::uint64_t a_code, ReleasingPtr<Response13707c0>&& a_response);  // 0x12da340, declared only

// Guess from the names: the request for sending one part of an upload.
class UploadPartRequest_136fff0 : public ServiceRequest<Response13707c0>
{
public:
    UploadPartRequest_136fff0(std::shared_ptr<Session> a_session, const UploadId12e9a40& a_uploadId, const UploadPart12e9a40& a_part, ReleasingPtr<Response13707c0>&& a_response);  // 0x136fff0, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(UploadPartRequest_136fff0) == 0x23040, "UploadPartRequest_136fff0 size");

Obj13109a0 RequestUploadPart12e9a40(std::uint64_t a_sessionId, const UploadId12e9a40& a_uploadId, const UploadPart12e9a40& a_part, SessionResponseFactory<Response13707c0>* a_factory);  // compared: 0x12e9a40
