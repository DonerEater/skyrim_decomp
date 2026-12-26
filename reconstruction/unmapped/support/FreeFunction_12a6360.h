// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::VCCS::Wallet::GetBalance: CRASHLOGGER_PDB(59818@2026.10.24); whether it is a member of a class is not known
// bnet::Wallet::Balance: EXE_RTTI; from the type of the callback
// Handler_1ad8c20: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// SendGetBalance: GUESS(low); named after the request name that the function records
// Destroy_12b1190, gRequestName_1ad8418, BalanceCallback: GUESS(low)
// AccountAgent, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>

#include "../leaves/StaticDataReaders.h"
#include "AccountAgent.h"
#include "BSAsyncRequest.h"

namespace bnet { namespace Wallet {
class Balance;
}}  // namespace bnet::Wallet

using BalanceCallback = bnet::Callback<bnet::UniquePtr<bnet::Wallet::Balance>, bnet::HttpResponseInfo>;

// Handles the reply; it captures nothing.
struct Handler_1ad8c20
{
    void operator()(BalanceCallback::Params&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_12b1190(BalanceCallback::Function::ICopyableCallable* a_callable);  // callee at 0x12b1190

// The merged StaticDataReaders.h returns the text that goes here as a number.
bnet::AsyncOperationProxy SendGetBalance(Service_12e8b90* a_service, unsigned long long a_currency, const BalanceCallback& a_callback);  // callee at 0x1310da0

// The name of the request; the text is not reproduced.
extern const char gRequestName_1ad8418[];

namespace bnet { namespace VCCS { namespace Wallet {
std::uint64_t GetBalance(AccountAgent* a_owner, BSPlatform::NumberCallback a_callback);  // compared: 0x12a6360
}}}  // namespace bnet::VCCS::Wallet
