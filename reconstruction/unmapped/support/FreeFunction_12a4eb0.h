// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Account::LinkingResult: EXE_RTTI; from the type of the callback
// Handler_1ad89f0: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// RetrieveLinking_12a4eb0, SendRetrieveLinking: GUESS(low); named after the request name that the function records
// Destroy_12b11e0, gRequestName_1ad7f00, LinkingCallback, owner: GUESS(low)
// AccountAgent, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <memory>

#include "AccountAgent.h"
#include "BSAsyncRequest.h"

namespace bnet { namespace Account {
class LinkingResult;
}}  // namespace bnet::Account

using LinkingCallback = bnet::Callback<bnet::UniquePtr<bnet::Account::LinkingResult>, bnet::HttpResponseInfo>;

// Handles the reply.
struct Handler_1ad89f0
{
    void operator()(LinkingCallback::Params&& a_params) const;

    AccountAgent* owner;  // 00
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_12b11e0(LinkingCallback::Function::ICopyableCallable* a_callable);  // callee at 0x12b11e0

bnet::AsyncOperationProxy SendRetrieveLinking(Service_12e8b90* a_service, const bnet::Account::SteamExternalAuthInfo* a_authInfo, const LinkingCallback& a_callback);  // callee at 0x1323210

// The name of the request; the text is not reproduced.
extern const char gRequestName_1ad7f00[];

namespace bnet { namespace Account {
// The merged Account_12a3ca0.h declares it as a member of a class, Send12a4eb0. The request name it records is that of 0x12a4600.
std::uint64_t RetrieveLinking_12a4eb0(AccountAgent* a_owner, BSPlatform::ResultCallback a_callback);  // compared: 0x12a4eb0
}}  // namespace bnet::Account
