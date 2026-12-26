// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Wallet::Purchase: CRASHLOGGER_PDB(59818@2026.10.24); whether it is a member of a class is not known
// bnet::Wallet::PurchaseResult: EXE_RTTI; from the type of the callback
// Handler_1ae0570: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// SendPurchase: GUESS(low); named after the request name that the function records
// Destroy_12cbbd0, gRequestName_1ad6210, bnet::Wallet::PurchaseInfo, PurchaseCallback: GUESS(low)
// bnet::Wallet::PurchaseInfo: only passed on, so its members are not known
// RequestAgent, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>

#include "BSAsyncRequest.h"

namespace bnet { namespace Wallet {
class PurchaseResult;
struct PurchaseInfo;
}}  // namespace bnet::Wallet

using PurchaseCallback = bnet::Callback<bnet::UniquePtr<bnet::Wallet::PurchaseResult>, bnet::HttpResponseInfo>;

// Handles the reply; it captures nothing.
struct Handler_1ae0570
{
    void operator()(PurchaseCallback::Params&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_12cbbd0(PurchaseCallback::Function::ICopyableCallable* a_callable);  // callee at 0x12cbbd0

bnet::AsyncOperationProxy SendPurchase(Service_12e8b90* a_service, const bnet::Wallet::PurchaseInfo* a_info, const PurchaseCallback& a_callback);  // callee at 0x12e4b70

// The name of the request; the text is not reproduced.
extern const char gRequestName_1ad6210[];

namespace bnet { namespace Wallet {
std::uint64_t Purchase(RequestAgent* a_agent, const PurchaseInfo* a_info, BSPlatform::ResultCallback a_callback);  // compared: 0x12c5eb0
}}  // namespace bnet::Wallet
