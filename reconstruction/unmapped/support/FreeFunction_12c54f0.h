// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Mods::Content: EXE_RTTI; from the type of the callback
// Handler_1ae0390: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// UpdateContent_12c54f0, SendUpdateContent: GUESS(low); named after the request name that the function records
// Destroy_12cbb40, gRequestName_1adfdf0, ContentCallback, FillUpdateContentInfo_1260240: GUESS(low)
// BSPlatform::BSUserContent: EXE_RTTI STANDIN; guess: the information that the caller passes is this class
// RequestAgent, the parameters, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <functional>

#include "BSAsyncRequest.h"
#include "UpdateContentInfo.h"

namespace bnet { namespace Mods {
class Content;
}}  // namespace bnet::Mods

using ContentCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::Content>, bnet::HttpResponseInfo>;

// Handles the reply; it captures nothing.
struct Handler_1ae0390
{
    void operator()(ContentCallback::Params&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_12cbb40(ContentCallback::Function::ICopyableCallable* a_callable);  // callee at 0x12cbb40

bnet::AsyncOperationProxy SendUpdateContent(Service_12e8b90* a_service, const UpdateContentInfo& a_params, const ContentCallback& a_callback);  // callee at 0x12e85b0

namespace BSPlatform {
class BSUserContent;
}  // namespace BSPlatform

// Copies what the caller passed into the parameters.
void FillUpdateContentInfo_1260240(const BSPlatform::BSUserContent* a_info, UpdateContentInfo* a_params);  // callee at 0x1260240

// The name of the request; the text is not reproduced.
extern const char gRequestName_1adfdf0[];

std::uint64_t UpdateContent_12c54f0(RequestAgent* a_agent, const BSPlatform::BSUserContent* a_info, BSPlatform::ResultCallback a_callback);  // compared: 0x12c54f0
