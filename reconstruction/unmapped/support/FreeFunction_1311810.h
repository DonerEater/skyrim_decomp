// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// CurrencyId139f2e0: GUESS(low)
// FinishWithCode_1310790, ReleaseRequest_130f880: GUESS(low)
// GetWalletsByExternalIdsRequest_139f2e0, GetWalletsByExternalIds1311810, CurrencyIdList139f2e0, items, count, a_externalIds, a_globalWallet: GUESS(low); after the path and field names that the request's constructor writes
// a_code, a_factory, a_request, a_response, a_session, a_sessionId, response, session: GUESS(low) STANDIN; placeholder names
// FindSession_13050d0, GetWalletServiceRoot_12fc5f0, IsServiceReady_12fce70, MakeReleasing, MakeResponse, MakeWalletResponse, OptionalFlag, Session, Submit_13485b0, WalletResponse, WalletResponseFactory, WalletResponsePtr, g_noSession_3358030, queue: from unmapped/support/FreeFunction_13128e0.h, labelled there
// Obj13109a0: from unmapped/support/Obj13109a0.h, labelled there
// ServiceRequest, Unk_03, Unk_04, ServiceResultCodes, kNotReady, kNoSession: from unmapped/support/ServiceRequest.h and unmapped/support/ServiceResultCodes.h, labelled there
// 0x23040: OBSERVED; the size of the object, as the image has it
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_13128e0.h"
#include "ServiceResultCodes.h"

void ReleaseRequest_130f880(void* a_request);  // 0x130f880, declared only

// Ends a request with a result code before it is sent.
// The code is declared as a plain number, which is what the calls in this unit pass; see also Obj1310790.h for this address.
Obj13109a0 FinishWithCode_1310790(std::uint64_t a_code, WalletResponsePtr&& a_response);  // 0x1310790, declared only

struct CurrencyId139f2e0;

// The external ids of the currencies asked about: the first one and how many there are. guess: from its use here and in the request.
struct CurrencyIdList139f2e0
{
    const CurrencyId139f2e0* items;  // 00
    std::size_t              count;  // 08
};
static_assert(sizeof(CurrencyIdList139f2e0) == 0x10, "CurrencyIdList139f2e0 size");

// Guess from the names: the request for the user's wallets in the currencies with the listed external ids.
class GetWalletsByExternalIdsRequest_139f2e0 : public ServiceRequest<WalletResponse>
{
public:
    GetWalletsByExternalIdsRequest_139f2e0(std::shared_ptr<Session> a_session, CurrencyIdList139f2e0 a_externalIds, OptionalFlag a_globalWallet, WalletResponsePtr&& a_response);  // 0x139f2e0, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(GetWalletsByExternalIdsRequest_139f2e0) == 0x23040, "GetWalletsByExternalIdsRequest_139f2e0 size");

Obj13109a0 GetWalletsByExternalIds1311810(std::uint64_t a_sessionId, CurrencyIdList139f2e0 a_externalIds, bool a_globalWallet, WalletResponseFactory* a_factory);  // compared: 0x1311810
