// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Account::ExternalAccountInfoResult: EXE_RTTI; from the type of the callback
// Handler_1ad8900: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// RetrieveExternalAccount_12a4600, SendRetrieveExternalAccount: GUESS(low); named after the request name that the function records
// Destroy_12b11b0, gRequestName_1ad7f00, ExternalAccountCallback, owner, TextsCallback_12a4600: GUESS(low)
// AccountAgent, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <memory>

#include "AccountAgent.h"
#include "BSAsyncRequest_12b1fc0.h"

namespace bnet { namespace Account {
class ExternalAccountInfoResult;
}}  // namespace bnet::Account

using ExternalAccountCallback = bnet::Callback<bnet::UniquePtr<bnet::Account::ExternalAccountInfoResult>, bnet::HttpResponseInfo>;

// Handles the reply.
struct Handler_1ad8900
{
    void operator()(ExternalAccountCallback::Params&& a_params) const;

    AccountAgent* owner;  // 00
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_12b11b0(ExternalAccountCallback::Function::ICopyableCallable* a_callable);  // callee at 0x12b11b0

bnet::AsyncOperationProxy SendRetrieveExternalAccount(Service_12e8b90* a_service, const bnet::Account::SteamExternalAuthInfo* a_authInfo, const ExternalAccountCallback& a_callback);  // callee at 0x1324660

// What the caller is told: the result, the number of the request and two texts.
using TextsCallback_12a4600 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const char*, const char*)>;

// The name of the request; the text is not reproduced.
extern const char gRequestName_1ad7f00[];

namespace bnet { namespace Account {
std::uint64_t RetrieveExternalAccount_12a4600(AccountAgent* a_owner, TextsCallback_12a4600 a_callback);  // compared: 0x12a4600
}}  // namespace bnet::Account
