// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Mods::Content, BSPlatform::BSUserContent: EXE_RTTI; from the types of the callback and the request
// Handler_1af0050: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// GetContent_132d640, SendGetContent: GUESS(low); named after the request name that the function records
// Destroy_133b800, gRequestName_1aef7f8, ContentCallback, DoneCallback_132d640: GUESS(low)
// RequestAgent, GetContentInfo, BSPlatform::BSContentId, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <functional>

#include "BSAsyncRequest.h"
#include "BSContentId.h"
#include "GetContentInfo.h"

namespace bnet { namespace Mods {
class Content;
}}  // namespace bnet::Mods

using ContentCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::Content>, bnet::HttpResponseInfo>;

// Handles the reply; it captures nothing.
struct Handler_1af0050
{
    void operator()(ContentCallback::Params&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_133b800(ContentCallback::Function::ICopyableCallable* a_callable);  // callee at 0x133b800

bnet::AsyncOperationProxy SendGetContent(Service_12e8b90* a_service, const GetContentInfo& a_info, const ContentCallback& a_callback);  // callee at 0x12e1dd0

namespace BSPlatform {
class BSUserContent;
}  // namespace BSPlatform

// What the caller is told: the result, the number of the request and what was found.
using DoneCallback_132d640 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSPlatform::BSUserContent&)>;

// The name of the request; the text is not reproduced.
extern const char gRequestName_1aef7f8[];

std::uint64_t GetContent_132d640(RequestAgent* a_agent, BSPlatform::BSContentId a_id, DoneCallback_132d640 a_callback, bool a_flag);  // compared: 0x132d640
