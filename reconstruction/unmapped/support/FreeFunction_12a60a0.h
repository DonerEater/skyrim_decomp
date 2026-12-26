// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Fulfillment::UpdateFirstPartyEntitlements: CRASHLOGGER_PDB(59818@2026.10.24); whether it is a member of a class is not known
// Handler_1ad8bd0: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// SendUpdateFirstPartyEntitlements: GUESS(low); named after the request name that the function records
// Destroy_12b1150, gRequestName_1ad8358, owner: GUESS(low)
// AccountAgent, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <memory>

#include "AccountAgent.h"
#include "BSAsyncRequest.h"

// Handles the reply.
struct Handler_1ad8bd0
{
    void operator()(bnet::VoidParams&& a_params) const;

    AccountAgent* owner;  // 00
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_12b1150(bnet::VoidFunction::ICopyableCallable* a_callable);  // callee at 0x12b1150

bnet::AsyncOperationProxy SendUpdateFirstPartyEntitlements(Service_12e8b90* a_service, const bnet::Account::SteamExternalAuthInfo* a_authInfo, const bnet::VoidCallback& a_callback);  // callee at 0x12e9170

// The name of the request; the text is not reproduced.
extern const char gRequestName_1ad8358[];

namespace bnet { namespace Fulfillment {
std::uint64_t UpdateFirstPartyEntitlements(AccountAgent* a_owner, BSPlatform::ResultCallback a_callback);  // compared: 0x12a60a0
}}  // namespace bnet::Fulfillment
