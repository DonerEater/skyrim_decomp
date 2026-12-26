// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Entitlements::List: CRASHLOGGER_PDB(59818@2026.10.24); whether it is a member of a class is not known
// bnet::Entitlements::Item: EXE_RTTI; from the type of the callback
// Handler_1ad8b80: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// SendList: GUESS(low); named after the request name that the function records
// Destroy_12b1120, gRequestName_1ad8338, EntitlementsCallback, EntitlementsAgent, EntitlementsResultCallback: GUESS(low)
// AccountAgent, BSEntitlementArray, bnet::impl::StdAllocator, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <vector>

#include "AccountAgent.h"
#include "BSAsyncRequest_12b1fc0.h"
#include "EntitlementsCapturea728a0d6_12b17b0.h"
#include "StdAllocator.h"

namespace bnet { namespace Entitlements {
class Item;
}}  // namespace bnet::Entitlements

// A partial view of the object that asks for entitlements.
struct EntitlementsAgent : public AccountAgent
{
    int unk08;  // 08, passed to the service
};
static_assert(offsetof(EntitlementsAgent, unk08) == 0x08, "EntitlementsAgent::unk08 offset");

using EntitlementsCallback = bnet::Callback<bnet::UniquePtr<std::vector<bnet::Entitlements::Item, bnet::impl::StdAllocator<bnet::Entitlements::Item>>>, bnet::HttpResponseInfo>;

// Handles the reply; it captures nothing.
struct Handler_1ad8b80
{
    void operator()(EntitlementsCallback::Params&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_12b1120(EntitlementsCallback::Function::ICopyableCallable* a_callable);  // callee at 0x12b1120

bnet::AsyncOperationProxy SendList(Service_12e8b90* a_service, std::int64_t a_unk08, const EntitlementsCallback& a_callback);  // callee at 0x1325c60

// What the caller is told: the result, the number of the request and the entitlements.
using EntitlementsResultCallback = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSEntitlementArray&)>;

// The name of the request; the text is not reproduced.
extern const char gRequestName_1ad8338[];

namespace bnet { namespace Entitlements {
std::uint64_t List(EntitlementsAgent* a_owner, EntitlementsResultCallback a_callback);  // compared: 0x12a5cf0
}}  // namespace bnet::Entitlements
