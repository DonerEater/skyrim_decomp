// Source exposure: mixed (the pinned image listing and its strings; the included SessionResponseFactory.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; unmapped/support/FreeFunction_1305590.h labelled there; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// GetSecondaryIdsRequest_13c1fe0, GetSecondaryIds1324470, ExternalIdList1324470, items, count, a_token, a_service, a_externalIds: GUESS(low); after the path and field names that the request's constructor writes
// FinishWithCode_131f000, ReleaseRequest_131d530, g_noSession_3358f98, a_code, a_factory, a_request, a_response, a_sessionId, response, session, token: GUESS(low) STANDIN; placeholder names
// FindSession_13050d0, GetWalletServiceRoot_12fc5f0, IsServiceReady_12fce70, MakeReleasing, ReleasingPtr, Submit_13485b0, MakeResponse, MakeWalletResponse, WalletResponse, WalletResponseFactory, WalletResponsePtr, queue, Session, Function1305590, Obj13109a0, ServiceRequest, Unk_03, Unk_04, ServiceResultCodes, kNotReady, kNoSession: from unmapped/support/FreeFunction_13128e0.h, unmapped/support/SessionResponseFactory.h, unmapped/support/FreeFunction_1305590.h, unmapped/support/Obj13109a0.h and unmapped/support/ServiceRequest.h and unmapped/support/ServiceResultCodes.h, labelled there
// 0x23040: OBSERVED; the size of the object, as the image has it
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_1305590.h"
#include "SessionResponseFactory.h"
#include "ServiceResultCodes.h"

// Guess from the names: a list of external identifiers: the first entry and the number of entries.
struct ExternalIdList1324470
{
    const char* const* items;  // 00
    std::size_t        count;  // 08
};

extern std::shared_ptr<Session> g_noSession_3358f98;  // 0x3358f98

void ReleaseRequest_131d530(void* a_request);  // 0x131d530, declared only

// Ends a request with a result code before it is sent.
Obj13109a0 FinishWithCode_131f000(std::uint64_t a_code, WalletResponsePtr&& a_response);  // 0x131f000, declared only

// Guess from the names: the request for the secondary ids that a service has for a list of external ids.
class GetSecondaryIdsRequest_13c1fe0 : public ServiceRequest<WalletResponse>
{
public:
    GetSecondaryIdsRequest_13c1fe0(const char* a_token, std::int32_t a_service, ExternalIdList1324470 a_externalIds, WalletResponsePtr&& a_response);  // 0x13c1fe0, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(GetSecondaryIdsRequest_13c1fe0) == 0x23040, "GetSecondaryIdsRequest_13c1fe0 size");

Obj13109a0 GetSecondaryIds1324470(std::uint64_t a_sessionId, std::int32_t a_service, const ExternalIdList1324470& a_externalIds, WalletResponseFactory* a_factory);  // compared: 0x1324470
