// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// FinishWithCode_1310840, ReleaseRequest_130f8c0: GUESS(low)
// GetBalanceByExternalIdRequest_139d100, GetBalanceByExternalId1310fa0, a_externalId, a_globalWallet: GUESS(low); after the path and field names that the request's constructor writes
// a_code, a_factory, a_request, a_response, a_session, a_sessionId, response, session: GUESS(low) STANDIN; placeholder names
// FindSession_13050d0, GetWalletServiceRoot_12fc5f0, IsServiceReady_12fce70, MakeReleasing, MakeResponse, MakeWalletResponse, OptionalFlag, Session, Submit_13485b0, WalletResponse, WalletResponseFactory, WalletResponsePtr, g_noSession_3358030, queue: from unmapped/support/FreeFunction_13128e0.h, labelled there
// Obj13109a0: from unmapped/support/Obj13109a0.h, labelled there
// ServiceRequest, Unk_03, Unk_04, ServiceResultCodes, kNotReady, kNoSession: from unmapped/support/ServiceRequest.h and unmapped/support/ServiceResultCodes.h, labelled there
// 0x23040: OBSERVED; the size of the object, as the image has it
#pragma once

#include <cstdint>
#include <memory>

#include "FreeFunction_13128e0.h"
#include "ServiceResultCodes.h"

void ReleaseRequest_130f8c0(void* a_request);  // 0x130f8c0, declared only

// Ends a request with a result code before it is sent.
// The code is declared as a plain number, which is what the calls in this unit pass; see also Obj1310840.h for this address.
Obj13109a0 FinishWithCode_1310840(std::uint64_t a_code, WalletResponsePtr&& a_response);  // 0x1310840, declared only

// Guess from the names: the wallet balance request that names the currency by its external id.
class GetBalanceByExternalIdRequest_139d100 : public ServiceRequest<WalletResponse>
{
public:
    GetBalanceByExternalIdRequest_139d100(std::shared_ptr<Session> a_session, const char* a_externalId, OptionalFlag a_globalWallet, WalletResponsePtr&& a_response);  // 0x139d100, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(GetBalanceByExternalIdRequest_139d100) == 0x23040, "GetBalanceByExternalIdRequest_139d100 size");

Obj13109a0 GetBalanceByExternalId1310fa0(std::uint64_t a_sessionId, const char* a_externalId, bool a_globalWallet, WalletResponseFactory* a_factory);  // compared: 0x1310fa0
