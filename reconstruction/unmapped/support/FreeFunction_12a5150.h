// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Handler_1ad8a40: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// VerifyLink_12a5150, SendVerifyLink: GUESS(low); named after the request name that the function records
// Destroy_12b1160, gRequestName_1ad8090, VerifyCallback, a_kind: GUESS(low)
// AccountAgent, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>

#include "AccountAgent.h"
#include "BSAsyncRequest.h"

using VerifyCallback = bnet::Callback<bool, bnet::HttpResponseInfo>;

// Handles the reply; it captures nothing.
struct Handler_1ad8a40
{
    void operator()(VerifyCallback::Params&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_12b1160(VerifyCallback::Function::ICopyableCallable* a_callable);  // callee at 0x12b1160

bnet::AsyncOperationProxy SendVerifyLink(Service_12e8b90* a_service, const int* a_kind, const VerifyCallback& a_callback);  // callee at 0x1325130

// The name of the request; the text is not reproduced.
extern const char gRequestName_1ad8090[];

namespace bnet { namespace Account {
std::uint64_t VerifyLink_12a5150(AccountAgent* a_owner, int a_kind, BSPlatform::ResultCallback a_callback);  // compared: 0x12a5150
}}  // namespace bnet::Account
