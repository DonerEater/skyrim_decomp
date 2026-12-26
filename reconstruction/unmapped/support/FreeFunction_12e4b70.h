// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_12e4d80.h, FreeFunction_13120f0.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, unmapped/support/FreeFunction_1305bc0.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// PurchaseUgcModRequest_1372fc0, PurchaseUgcMod12e4b70: GUESS(low); after the path and field names that the request's constructor writes
// a_factory, a_priceId, a_response, a_session, a_sessionId, response, session: GUESS(low) STANDIN; placeholder names
// ReleaseRequest_12d7680, FinishWithCode_12daef0, FindSession_13050d0, GetWalletServiceRoot_12fc5f0, IsServiceReady_12fce70, MakeReleasing, MakeResponse, MakeWalletResponse, Session, Submit_13485b0, WalletResponse, WalletResponseFactory, WalletResponsePtr, queue, Obj13109a0, ServiceRequest, Unk_03, Unk_04, Function1305bc0, ServiceResultCodes, kNotReady, kNoSession: from unmapped/support/FreeFunction_12e4d80.h, unmapped/support/FreeFunction_13120f0.h, unmapped/support/FreeFunction_13128e0.h, unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h and unmapped/support/FreeFunction_1305bc0.h and unmapped/support/ServiceResultCodes.h, labelled there
// 0x23040: OBSERVED; the size of the object, as the image has it
#pragma once

#include <cstdint>
#include <memory>

#include "FreeFunction_12e4d80.h"
#include "ServiceResultCodes.h"

// Guess from the names: the request for a purchase of user made content.
class PurchaseUgcModRequest_1372fc0 : public ServiceRequest<WalletResponse>
{
public:
    PurchaseUgcModRequest_1372fc0(std::shared_ptr<Session> a_session, std::uint64_t a_priceId, WalletResponsePtr&& a_response);  // 0x1372fc0, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(PurchaseUgcModRequest_1372fc0) == 0x23040, "PurchaseUgcModRequest_1372fc0 size");

Obj13109a0 PurchaseUgcMod12e4b70(std::uint64_t a_sessionId, std::uint64_t a_priceId, WalletResponseFactory* a_factory);  // compared: 0x12e4b70
