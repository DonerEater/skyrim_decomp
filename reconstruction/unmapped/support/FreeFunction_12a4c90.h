// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Account::IsAccountLinkable: CRASHLOGGER_PDB(59818@2026.10.24); whether it is a member of a class is not known
// Handler_1ad89a0: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// SendIsAccountLinkable: GUESS(low); named after the request name that the function records
// Destroy_12b1130, gRequestName_1ad7fd8, LinkableCallback: GUESS(low)
// AccountAgent, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>

#include "AccountAgent.h"
#include "BSAsyncRequest.h"
#include "FreeFunction_12b4e70.h"

using LinkableCallback = bnet::Callback<bool, bnet::HttpResponseInfo>;

// Handles the reply; it captures nothing.
struct Handler_1ad89a0
{
    void operator()(LinkableCallback::Params&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_12b1130(LinkableCallback::Function::ICopyableCallable* a_callable);  // callee at 0x12b1130

bnet::AsyncOperationProxy SendIsAccountLinkable(Service_12e8b90* a_service, int a_platform, const LinkableCallback& a_callback);  // callee at 0x1323030

// The name of the request; the text is not reproduced.
extern const char gRequestName_1ad7fd8[];

namespace bnet { namespace Account {
// The merged Account_12a3ca0.h declares it as a member of a class, under this name.
std::uint64_t IsAccountLinkable(AccountAgent* a_owner, BSPlatform::ResultCallback a_callback);  // compared: 0x12a4c90
}}  // namespace bnet::Account
