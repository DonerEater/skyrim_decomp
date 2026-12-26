// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Mods::ListCollectionResponse, BSPlatform::BSUserContentCollection: EXE_RTTI; from the types of the callback and the request
// Handler_1af01e0: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// ListAuthoredCollection_132e070, SendListAuthoredCollection: GUESS(low); named after the request name that the function records
// Destroy_133b810, gRequestName_1aef968, CollectionsCallback, FoundCallback_132e070, agent: GUESS(low)
// RequestAgent, the parameters, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <functional>

#include "../../bscore/BSTArray.h"
#include "BSAsyncRequest_12b1fc0.h"
#include "CollectionListParams.h"

namespace bnet { namespace Mods {
class ListCollectionResponse;
}}  // namespace bnet::Mods

using CollectionsCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::ListCollectionResponse>, bnet::HttpResponseInfo>;

// Handles the reply.
struct Handler_1af01e0
{
    void operator()(CollectionsCallback::Params&& a_params) const;

    RequestAgent* agent;  // 00
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_133b810(CollectionsCallback::Function::ICopyableCallable* a_callable);  // callee at 0x133b810

bnet::AsyncOperationProxy SendListAuthoredCollection(Service_12e8b90* a_service, const CollectionListParams& a_params, const CollectionsCallback& a_callback);  // callee at 0x12e3170

namespace BSPlatform {
class BSUserContentCollection;
}  // namespace BSPlatform

// What the caller is told: the result, the number of the request and what was found.
using FoundCallback_132e070 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContentCollection>&)>;

// The name of the request; the text is not reproduced.
extern const char gRequestName_1aef968[];

std::uint64_t ListAuthoredCollection_132e070(RequestAgent* a_agent, FoundCallback_132e070 a_callback);  // compared: 0x132e070
