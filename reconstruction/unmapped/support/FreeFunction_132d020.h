// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Mods::ListBundlesResponse, BSPlatform::BSUserContent: EXE_RTTI; from the types of the callback and the request
// Handler_1aefdd0: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// SearchDefaultBundles_132d020, SendSearchDefaultBundles: GUESS(low); named after the request name that the function records
// Destroy_133b840, gRequestName_1aef6c0, BundlesCallback, FoundCallback_132d020, GetLanguageNumber_12b4d00: GUESS(low)
// RequestAgent, the parameters, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <functional>

#include "../../bscore/BSTArray.h"
#include "BSAsyncRequest.h"
#include "BundleSearchParams.h"

namespace bnet { namespace Mods {
class ListBundlesResponse;
}}  // namespace bnet::Mods

using BundlesCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::ListBundlesResponse>, bnet::HttpResponseInfo>;

// Handles the reply; it captures nothing.
struct Handler_1aefdd0
{
    void operator()(BundlesCallback::Params&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_133b840(BundlesCallback::Function::ICopyableCallable* a_callable);  // callee at 0x133b840

bnet::AsyncOperationProxy SendSearchDefaultBundles(int a_language, const BundleSearchParams& a_params, const BundlesCallback& a_callback);  // callee at 0x12e5910

namespace BSPlatform {
class BSUserContent;
}  // namespace BSPlatform

// What the caller is told: the result, the number of the request and what was found.
using FoundCallback_132d020 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContent>&)>;
void SetDefaults_133d920(SearchParams* a_params);  // callee at 0x133d920; reconstructed in FreeFunction_133d920.cpp
int GetLanguageNumber_12b4d00();  // callee at 0x12b4d00; guess: the number of the language that the game runs in

// The name of the request; the text is not reproduced.
extern const char gRequestName_1aef6c0[];

std::uint64_t SearchDefaultBundles_132d020(RequestAgent* a_agent, FoundCallback_132d020 a_callback);  // compared: 0x132d020
