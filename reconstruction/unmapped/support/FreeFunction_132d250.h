// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Mods::ListContentResponse, BSPlatform::BSUserContent: EXE_RTTI; from the types of the callback and the request
// Handler_1af0190: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// SearchPlayerContent_132d250, SendSearchPlayerContent: GUESS(low); named after the request name that the function records
// Destroy_133b7e0, gRequestName_1ade7d0, ContentCallback, FoundCallback_132d250, agent, index, GetSearchText_12b4f30: GUESS(low)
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

// Handles the reply.
struct Handler_1af0190
{
    void operator()(ContentCallback::Params&& a_params) const;

    RequestAgent* agent;  // 00
    int           index;  // 08
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_133b7e0(ContentCallback::Function::ICopyableCallable* a_callable);  // callee at 0x133b7e0

bnet::AsyncOperationProxy SendSearchPlayerContent(const ContentSearchParams& a_params, const ContentCallback& a_callback);  // callee at 0x12e5dd0

namespace BSPlatform {
class BSUserContent;
}  // namespace BSPlatform

// What the caller is told: the result, the number of the request and what was found.
using FoundCallback_132d250 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContent>&)>;
void SetDefaults_133d920(SearchParams* a_params);  // callee at 0x133d920; reconstructed in FreeFunction_133d920.cpp
const char* GetSearchText_12b4f30();  // callee at 0x12b4f30; the merged FreeFunction_12b4f30.h returns the 40 bytes as an untyped table

// The name of the request; the text is not reproduced.
extern const char gRequestName_1ade7d0[];

std::uint64_t SearchPlayerContent_132d250(RequestAgent* a_agent, int a_index, FoundCallback_132d250 a_callback);  // compared: 0x132d250
