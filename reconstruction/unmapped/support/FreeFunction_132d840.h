// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Mods::Bundle, BSPlatform::BSUserContent: EXE_RTTI; from the types of the callback and the request
// Handler_1af0140: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// GetBundle_132d840, SendGetBundle: GUESS(low); named after the request name that the function records
// Destroy_133b820, gRequestName_1aef8a0, BundleCallback, DoneCallback_132d840: GUESS(low)
// RequestAgent, GetContentInfo, BSPlatform::BSContentId, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <functional>

#include "BSAsyncRequest.h"
#include "BSContentId.h"
#include "GetContentInfo.h"

namespace bnet { namespace Mods {
class Bundle;
}}  // namespace bnet::Mods

using BundleCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::Bundle>, bnet::HttpResponseInfo>;

// Handles the reply; it captures nothing.
struct Handler_1af0140
{
    void operator()(BundleCallback::Params&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_133b820(BundleCallback::Function::ICopyableCallable* a_callable);  // callee at 0x133b820

bnet::AsyncOperationProxy SendGetBundle(Service_12e8b90* a_service, const GetContentInfo& a_info, const BundleCallback& a_callback);  // callee at 0x12e1440

namespace BSPlatform {
class BSUserContent;
}  // namespace BSPlatform

// What the caller is told: the result, the number of the request and what was found.
using DoneCallback_132d840 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSPlatform::BSUserContent&)>;

// The name of the request; the text is not reproduced.
extern const char gRequestName_1aef8a0[];

std::uint64_t GetBundle_132d840(RequestAgent* a_agent, BSPlatform::BSContentId a_id, DoneCallback_132d840 a_callback, bool a_flag);  // compared: 0x132d840
