// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Mods::Content, BSPlatform::BSContentId: EXE_RTTI; from the types of the callback and the request
// Handler_1ae02f0: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// CreateContent_12c4f00, SendCreateContent: GUESS(low); named after the request name that the function records
// Destroy_12cbb20, gRequestName_1adfd00, ContentCallback, DoneCallback_12c4f00, FillCreateContentInfo_125fb20: GUESS(low)
// BSPlatform::BSUserContent: EXE_RTTI STANDIN; guess: the information that the caller passes is this class
// RequestAgent, the parameters, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <functional>

#include "BSAsyncRequest_12b1fc0.h"
#include "BSContentId.h"
#include "CreateContentInfo.h"

namespace bnet { namespace Mods {
class Content;
}}  // namespace bnet::Mods

using ContentCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::Content>, bnet::HttpResponseInfo>;

// Handles the reply; it captures nothing.
struct Handler_1ae02f0
{
    void operator()(ContentCallback::Params&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_12cbb20(ContentCallback::Function::ICopyableCallable* a_callable);  // callee at 0x12cbb20

bnet::AsyncOperationProxy SendCreateContent(Service_12e8b90* a_service, const CreateContentInfo& a_params, const ContentCallback& a_callback);  // callee at 0x12dfe80

// What the caller is told: the result, the number of the request and the id of the new content.
using DoneCallback_12c4f00 = std::function<void(BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSContentId)>;

namespace BSPlatform {
class BSUserContent;
}  // namespace BSPlatform

// Copies what the caller passed into the parameters.
void FillCreateContentInfo_125fb20(const BSPlatform::BSUserContent* a_info, CreateContentInfo* a_params);  // callee at 0x125fb20

// The name of the request; the text is not reproduced.
extern const char gRequestName_1adfd00[];

std::uint64_t CreateContent_12c4f00(RequestAgent* a_agent, const BSPlatform::BSUserContent* a_info, DoneCallback_12c4f00 a_callback);  // compared: 0x12c4f00
