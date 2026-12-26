// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_13120f0.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; unmapped/support/FreeFunction_1305bc0.h labelled there; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// ReleaseRequest_12d7680: GUESS(low)
// PurchaseUgcModWithNoteRequest_13731a0, PurchaseUgcModWithNote12e4d80, a_priceId, a_annotation: GUESS(low); after the path and field names that the request's constructor writes
// a_factory, a_request, a_response, a_session, a_sessionId, response, session: GUESS(low) STANDIN; placeholder names
// FinishWithCode_12daef0, Function1305bc0, FindSession_13050d0, GetWalletServiceRoot_12fc5f0, IsServiceReady_12fce70, MakeReleasing, MakeResponse, MakeWalletResponse, Session, Submit_13485b0, WalletResponse, WalletResponseFactory, WalletResponsePtr, queue, Obj13109a0, ServiceRequest, Unk_03, Unk_04, ServiceResultCodes, kNotReady, kNoSession: from unmapped/support/FreeFunction_13120f0.h, unmapped/support/FreeFunction_1305bc0.h, unmapped/support/FreeFunction_13128e0.h, unmapped/support/Obj13109a0.h and unmapped/support/ServiceRequest.h and unmapped/support/ServiceResultCodes.h, labelled there
// 0x23040: OBSERVED; the size of the object, as the image has it
#pragma once

#include <cstdint>
#include <memory>

#include "FreeFunction_13120f0.h"
#include "FreeFunction_1305bc0.h"
#include "ServiceResultCodes.h"

void ReleaseRequest_12d7680(void* a_request);  // 0x12d7680, declared only

// Guess from the names: the request for a purchase of user made content that carries a note.
class PurchaseUgcModWithNoteRequest_13731a0 : public ServiceRequest<WalletResponse>
{
public:
    PurchaseUgcModWithNoteRequest_13731a0(std::shared_ptr<Session> a_session, std::uint64_t a_priceId, const char* a_annotation, WalletResponsePtr&& a_response);  // 0x13731a0, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(PurchaseUgcModWithNoteRequest_13731a0) == 0x23040, "PurchaseUgcModWithNoteRequest_13731a0 size");

Obj13109a0 PurchaseUgcModWithNote12e4d80(std::uint64_t a_sessionId, std::uint64_t a_priceId, const char* a_annotation, WalletResponseFactory* a_factory);  // compared: 0x12e4d80
