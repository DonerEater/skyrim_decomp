// Source exposure: mixed (the pinned image listing and its strings; the included SessionResponseFactory.h, ServiceRequest_134aa20.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; unmapped/support/FreeFunction_1305590.h labelled there; declarations of unmapped/support/ServiceRequest.h, unmapped/support/Obj13109a0.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// UpdateEntitlementsRequest_1487b90, UpdateEntitlements14733b0, a_token: GUESS(low); after the path and field names that the request's constructor writes
// FinishWithCode_12da290, ReleaseRequest_14729e0, g_noSession_33d36a8, a_code, a_factory, a_request, a_response, a_sessionId, response, session, token: GUESS(low) STANDIN; placeholder names
// FindSession_13050d0, GetWalletServiceRoot_12fc5f0, IsServiceReady_12fce70, MakeReleasing, ReleasingPtr, Submit_13485b0, queue, MakeResponse, MakeSessionResponse, Session, SessionResponseFactory, Response134aa20, Function1305590, ServiceRequest, Unk_03, Unk_04, Obj13109a0, ServiceResultCodes, kNotReady, kNoSession: from unmapped/support/FreeFunction_13128e0.h, unmapped/support/SessionResponseFactory.h, unmapped/support/ServiceRequest_134aa20.h, unmapped/support/FreeFunction_1305590.h, unmapped/support/ServiceRequest.h and unmapped/support/Obj13109a0.h and unmapped/support/ServiceResultCodes.h, labelled there
// 0x23040: OBSERVED; the size of the object, as the image has it
#pragma once

#include <cstdint>
#include <memory>

#include "FreeFunction_1305590.h"
#include "ServiceRequest_134aa20.h"
#include "SessionResponseFactory.h"
#include "ServiceResultCodes.h"

extern std::shared_ptr<Session> g_noSession_33d36a8;  // 0x33d36a8

void ReleaseRequest_14729e0(void* a_request);  // 0x14729e0, declared only

// Ends a request with a result code before it is sent.
// See also Response12da290::Fail in ServiceQueue_13485b0.h for this address.
Obj13109a0 FinishWithCode_12da290(std::uint64_t a_code, ReleasingPtr<Response134aa20>&& a_response);  // 0x12da290, declared only

// Guess from the names: the request that brings the entitlements of a user up to date.
class UpdateEntitlementsRequest_1487b90 : public ServiceRequest<Response134aa20>
{
public:
    UpdateEntitlementsRequest_1487b90(const char* a_token, ReleasingPtr<Response134aa20>&& a_response);  // 0x1487b90, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(UpdateEntitlementsRequest_1487b90) == 0x23040, "UpdateEntitlementsRequest_1487b90 size");

Obj13109a0 UpdateEntitlements14733b0(std::uint64_t a_sessionId, SessionResponseFactory<Response134aa20>* a_factory);  // compared: 0x14733b0
