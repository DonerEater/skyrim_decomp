// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// FinishWithCode_12daef0, ReleaseRequest_130f940: GUESS(low)
// PurchaseByPriceIdRequest_13a0b80, PurchaseByPriceId13120f0, a_priceId: GUESS(low); after the path and field names that the request's constructor writes
// a_code, a_factory, a_request, a_response, a_session, a_sessionId, response, session: GUESS(low) STANDIN; placeholder names
// FindSession_13050d0, GetWalletServiceRoot_12fc5f0, IsServiceReady_12fce70, MakeReleasing, MakeResponse, MakeWalletResponse, Session, Submit_13485b0, WalletResponse, WalletResponseFactory, WalletResponsePtr, g_noSession_3358030, queue: from unmapped/support/FreeFunction_13128e0.h, labelled there
// Obj13109a0: from unmapped/support/Obj13109a0.h, labelled there
// ServiceRequest, Unk_03, Unk_04, ServiceResultCodes, kNotReady, kNoSession: from unmapped/support/ServiceRequest.h and unmapped/support/ServiceResultCodes.h, labelled there
// 0x23040: OBSERVED; the size of the object, as the image has it
#pragma once

#include <cstdint>
#include <memory>

#include "FreeFunction_13128e0.h"
#include "ServiceResultCodes.h"

void ReleaseRequest_130f940(void* a_request);  // 0x130f940, declared only

// Ends a request with a result code before it is sent.
// The code is declared as a plain number, which is what the calls in this unit pass; see also Obj12daef0.h for this address.
Obj13109a0 FinishWithCode_12daef0(std::uint64_t a_code, WalletResponsePtr&& a_response);  // 0x12daef0, declared only

// Guess from the names: the request for a purchase at a price.
class PurchaseByPriceIdRequest_13a0b80 : public ServiceRequest<WalletResponse>
{
public:
    PurchaseByPriceIdRequest_13a0b80(std::shared_ptr<Session> a_session, std::uint64_t a_priceId, WalletResponsePtr&& a_response);  // 0x13a0b80, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(PurchaseByPriceIdRequest_13a0b80) == 0x23040, "PurchaseByPriceIdRequest_13a0b80 size");

Obj13109a0 PurchaseByPriceId13120f0(std::uint64_t a_sessionId, std::uint64_t a_priceId, WalletResponseFactory* a_factory);  // compared: 0x13120f0
