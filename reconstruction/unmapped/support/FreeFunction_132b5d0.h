// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Mods::ListContentResponse, BSPlatform::BSUserContent: EXE_RTTI; from the types of the callback and the request
// Handler_1aefce0: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// SearchPlayerContent_132b5d0, SendSearchPlayerContent: GUESS(low); named after the request name that the function records
// Destroy_133b7b0, gRequestName_1ade7d0, ContentCallback, FoundCallback_132b5d0: GUESS(low)
// RequestAgent, the parameters, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <functional>

#include "../../bscore/BSTArray.h"
#include "BSAsyncRequest.h"
#include "ContentSearchParams.h"

namespace bnet { namespace Mods {
class ListContentResponse;
}}  // namespace bnet::Mods

using ContentCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::ListContentResponse>, bnet::HttpResponseInfo>;

// Handles the reply; it captures nothing.
struct Handler_1aefce0
{
    void operator()(ContentCallback::Params&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_133b7b0(ContentCallback::Function::ICopyableCallable* a_callable);  // callee at 0x133b7b0

bnet::AsyncOperationProxy SendSearchPlayerContent(Service_12e8b90* a_service, const ContentSearchParams& a_params, const ContentCallback& a_callback);  // callee at 0x12e6950

namespace BSPlatform {
class BSUserContent;
}  // namespace BSPlatform

// What the caller is told: the result, the number of the request and what was found.
using FoundCallback_132b5d0 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContent>&)>;
void SetDefaults_133d920(SearchParams* a_params);  // callee at 0x133d920; reconstructed in FreeFunction_133d920.cpp

// The name of the request; the text is not reproduced.
extern const char gRequestName_1ade7d0[];

std::uint64_t SearchPlayerContent_132b5d0(RequestAgent* a_agent, FoundCallback_132b5d0 a_callback);  // compared: 0x132b5d0
