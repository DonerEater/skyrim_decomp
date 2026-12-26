// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_13d8ff0.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// CatalogItemQuery1442f70, FinishWithCode_13d86b0, ReleaseRequest_13d7ef0: GUESS(low)
// GetCatalogItemRequest_1442f70, GetCatalogItemById13d91f0, a_query: GUESS(low); after the path and field names that the request's constructor writes
// a_byExternalId, a_code, a_factory, a_request, a_response, a_session, a_sessionId, response, session, unk23040: GUESS(low) STANDIN; placeholder names
// g_noSession_3359f80: from unmapped/support/FreeFunction_13d8ff0.h, labelled there
// FindSession_13050d0, GetWalletServiceRoot_12fc5f0, IsServiceReady_12fce70, MakeReleasing, MakeResponse, MakeWalletResponse, Session, Submit_13485b0, WalletResponse, WalletResponseFactory, WalletResponsePtr, queue: from unmapped/support/FreeFunction_13128e0.h, labelled there
// Obj13109a0: from unmapped/support/Obj13109a0.h, labelled there
// ServiceRequest, Unk_03, Unk_04, ServiceResultCodes, kNotReady, kNoSession: from unmapped/support/ServiceRequest.h and unmapped/support/ServiceResultCodes.h, labelled there
// 0x23048: OBSERVED; the size of the object, as the image has it
#pragma once

#include <cstdint>
#include <memory>

#include "FreeFunction_13d8ff0.h"
#include "ServiceResultCodes.h"

struct CatalogItemQuery1442f70;

void ReleaseRequest_13d7ef0(void* a_request);  // 0x13d7ef0, declared only

// Ends a request with a result code before it is sent.
// The code is declared as a plain number, which is what the calls in this unit pass; see also Obj13d86b0.h for this address.
Obj13109a0 FinishWithCode_13d86b0(std::uint64_t a_code, WalletResponsePtr&& a_response);  // 0x13d86b0, declared only

// Guess from the names: the request for one item of a catalog.
class GetCatalogItemRequest_1442f70 : public ServiceRequest<WalletResponse>
{
public:
    GetCatalogItemRequest_1442f70(std::shared_ptr<Session> a_session, const CatalogItemQuery1442f70& a_query, bool a_byExternalId, WalletResponsePtr&& a_response);  // 0x1442f70, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04

    std::int32_t unk23040;  // 23040
};
static_assert(sizeof(GetCatalogItemRequest_1442f70) == 0x23048, "GetCatalogItemRequest_1442f70 size");

Obj13109a0 GetCatalogItemById13d91f0(std::uint64_t a_sessionId, const CatalogItemQuery1442f70& a_query, WalletResponseFactory* a_factory);  // compared: 0x13d91f0
