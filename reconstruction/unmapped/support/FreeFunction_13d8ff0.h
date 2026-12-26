// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// CatalogContentsQuery1441770, g_noSession_3359f80, FinishWithCode_13d8600, ReleaseRequest_13d7eb0: GUESS(low)
// GetCatalogContentsRequest_1441770, GetCatalogContentsById13d8ff0, a_query, a_byExternalId: GUESS(low); after the path and field names that the request's constructor writes
// a_code, a_factory, a_request, a_response, a_session, a_sessionId, response, session, unk23040, unk23048, unk23050: GUESS(low) STANDIN; placeholder names
// FindSession_13050d0, GetWalletServiceRoot_12fc5f0, IsServiceReady_12fce70, MakeReleasing, MakeResponse, MakeWalletResponse, Session, Submit_13485b0, WalletResponse, WalletResponseFactory, WalletResponsePtr, queue: from unmapped/support/FreeFunction_13128e0.h, labelled there
// Obj13109a0: from unmapped/support/Obj13109a0.h, labelled there
// ServiceRequest, Unk_03, Unk_04, ServiceResultCodes, kNotReady, kNoSession: from unmapped/support/ServiceRequest.h and unmapped/support/ServiceResultCodes.h, labelled there
// 0x23058: OBSERVED; the size of the object, as the image has it
#pragma once

#include <cstdint>
#include <memory>

#include "FreeFunction_13128e0.h"
#include "ServiceResultCodes.h"

struct CatalogContentsQuery1441770;

extern std::shared_ptr<Session> g_noSession_3359f80;  // 0x3359f80

void ReleaseRequest_13d7eb0(void* a_request);  // 0x13d7eb0, declared only

// Ends a request with a result code before it is sent.
// The code is declared as a plain number, which is what the calls in this unit pass; see also Obj13d8600.h for this address.
Obj13109a0 FinishWithCode_13d8600(std::uint64_t a_code, WalletResponsePtr&& a_response);  // 0x13d8600, declared only

// Guess from the names: the request for the contents of a catalog.
class GetCatalogContentsRequest_1441770 : public ServiceRequest<WalletResponse>
{
public:
    GetCatalogContentsRequest_1441770(std::shared_ptr<Session> a_session, const CatalogContentsQuery1441770& a_query, bool a_byExternalId, WalletResponsePtr&& a_response);  // 0x1441770, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04

    std::int32_t  unk23040;  // 23040
    std::uint64_t unk23048;  // 23048
    std::uint64_t unk23050;  // 23050
};
static_assert(sizeof(GetCatalogContentsRequest_1441770) == 0x23058, "GetCatalogContentsRequest_1441770 size");

Obj13109a0 GetCatalogContentsById13d8ff0(std::uint64_t a_sessionId, const CatalogContentsQuery1441770& a_query, WalletResponseFactory* a_factory);  // compared: 0x13d8ff0
