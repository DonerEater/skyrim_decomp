// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_1310fa0.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// GetBalanceByIdRequest_139d300, GetBalanceById13113a0, a_currencyId, a_globalWallet: GUESS(low); after the path and field names that the request's constructor writes
// a_factory, a_response, a_session, a_sessionId, response, session: GUESS(low) STANDIN; placeholder names
// FinishWithCode_1310840, ReleaseRequest_130f8c0: from unmapped/support/FreeFunction_1310fa0.h, labelled there
// FindSession_13050d0, GetWalletServiceRoot_12fc5f0, IsServiceReady_12fce70, MakeReleasing, MakeResponse, MakeWalletResponse, OptionalFlag, Session, Submit_13485b0, WalletResponse, WalletResponseFactory, WalletResponsePtr, g_noSession_3358030, queue: from unmapped/support/FreeFunction_13128e0.h, labelled there
// Obj13109a0: from unmapped/support/Obj13109a0.h, labelled there
// ServiceRequest, Unk_03, Unk_04, ServiceResultCodes, kNotReady, kNoSession: from unmapped/support/ServiceRequest.h and unmapped/support/ServiceResultCodes.h, labelled there
// 0x23040: OBSERVED; the size of the object, as the image has it
#pragma once

#include <cstdint>
#include <memory>

#include "FreeFunction_1310fa0.h"
#include "ServiceResultCodes.h"

// Guess from the names: the wallet balance request that names the currency by its id.
class GetBalanceByIdRequest_139d300 : public ServiceRequest<WalletResponse>
{
public:
    GetBalanceByIdRequest_139d300(std::shared_ptr<Session> a_session, std::uint64_t a_currencyId, OptionalFlag a_globalWallet, WalletResponsePtr&& a_response);  // 0x139d300, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(GetBalanceByIdRequest_139d300) == 0x23040, "GetBalanceByIdRequest_139d300 size");

Obj13109a0 GetBalanceById13113a0(std::uint64_t a_sessionId, std::uint64_t a_currencyId, bool a_globalWallet, WalletResponseFactory* a_factory);  // compared: 0x13113a0
