// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_13120f0.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// PurchaseWithAnnotationRequest_13a0d40, PurchaseWithAnnotation13122e0, a_priceId, a_annotation: GUESS(low); after the path and field names that the request's constructor writes
// a_factory, a_response, a_session, a_sessionId, response, session: GUESS(low) STANDIN; placeholder names
// FinishWithCode_12daef0, ReleaseRequest_130f940: from unmapped/support/FreeFunction_13120f0.h, labelled there
// FindSession_13050d0, GetWalletServiceRoot_12fc5f0, IsServiceReady_12fce70, MakeReleasing, ReleasingPtr, Submit_13485b0, MakeResponse, MakeWalletResponse, Session, WalletResponse, WalletResponseFactory, WalletResponsePtr, g_noSession_3358030, queue: from unmapped/support/FreeFunction_13128e0.h, labelled there
// Obj13109a0: from unmapped/support/Obj13109a0.h, labelled there
// ServiceRequest, Unk_03, Unk_04, ServiceResultCodes, kNotReady, kNoSession: from unmapped/support/ServiceRequest.h and unmapped/support/ServiceResultCodes.h, labelled there
// 0x23040: OBSERVED; the size of the object, as the image has it
#pragma once

#include <cstdint>
#include <memory>

#include "FreeFunction_13120f0.h"
#include "ServiceResultCodes.h"

// Guess from the names: the request for a purchase at a price, with a note that the caller gives.
class PurchaseWithAnnotationRequest_13a0d40 : public ServiceRequest<WalletResponse>
{
public:
    PurchaseWithAnnotationRequest_13a0d40(std::shared_ptr<Session> a_session, const char* a_priceId, const char* a_annotation, WalletResponsePtr&& a_response);  // 0x13a0d40, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(PurchaseWithAnnotationRequest_13a0d40) == 0x23040, "PurchaseWithAnnotationRequest_13a0d40 size");

Obj13109a0 PurchaseWithAnnotation13122e0(std::uint64_t a_sessionId, const char* a_priceId, const char* a_annotation, WalletResponseFactory* a_factory);  // compared: 0x13122e0
