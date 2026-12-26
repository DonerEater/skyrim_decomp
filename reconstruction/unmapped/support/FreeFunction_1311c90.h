// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_1311810.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// GetWalletsByIdsRequest_139f530, GetWalletsByIds1311c90, CurrencyNumberList139f530, items, count, a_currencyIds, a_globalWallet: GUESS(low); after the path and field names that the request's constructor writes
// a_factory, a_response, a_session, a_sessionId, response, session: GUESS(low) STANDIN; placeholder names
// FinishWithCode_1310790, ReleaseRequest_130f880: from unmapped/support/FreeFunction_1311810.h, labelled there
// FindSession_13050d0, GetWalletServiceRoot_12fc5f0, IsServiceReady_12fce70, MakeReleasing, MakeResponse, MakeWalletResponse, OptionalFlag, Session, Submit_13485b0, WalletResponse, WalletResponseFactory, WalletResponsePtr, g_noSession_3358030, queue: from unmapped/support/FreeFunction_13128e0.h, labelled there
// Obj13109a0: from unmapped/support/Obj13109a0.h, labelled there
// ServiceRequest, Unk_03, Unk_04, ServiceResultCodes, kNotReady, kNoSession, kEmptyList: from unmapped/support/ServiceRequest.h and unmapped/support/ServiceResultCodes.h, labelled there
// 0x23040: OBSERVED; the size of the object, as the image has it
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_1311810.h"
#include "ServiceResultCodes.h"

// The ids of the currencies asked about: the first one and how many there are. guess: from its use here and in the request.
struct CurrencyNumberList139f530
{
    const std::uint64_t* items;  // 00
    std::size_t          count;  // 08
};
static_assert(sizeof(CurrencyNumberList139f530) == 0x10, "CurrencyNumberList139f530 size");

// Guess from the names: the request for the user's wallets in the currencies with the listed ids.
class GetWalletsByIdsRequest_139f530 : public ServiceRequest<WalletResponse>
{
public:
    GetWalletsByIdsRequest_139f530(std::shared_ptr<Session> a_session, CurrencyNumberList139f530 a_currencyIds, OptionalFlag a_globalWallet, WalletResponsePtr&& a_response);  // 0x139f530, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(GetWalletsByIdsRequest_139f530) == 0x23040, "GetWalletsByIdsRequest_139f530 size");

Obj13109a0 GetWalletsByIds1311c90(std::uint64_t a_sessionId, CurrencyNumberList139f530 a_currencyIds, bool a_globalWallet, WalletResponseFactory* a_factory);  // compared: 0x1311c90
