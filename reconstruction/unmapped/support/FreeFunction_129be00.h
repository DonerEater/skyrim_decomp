// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Mods::GetCuratedListResponse: EXE_RTTI; from the type of the callback
// Handler_1ad5888: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// GetCuratedList_129be00, SendGetCuratedList: GUESS(low); named after the request name that the function records
// Destroy_129f260, gRequestName_1ad5780, CuratedListCallback: GUESS(low)
// RequestAgent, the parameters, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <functional>

#include "BSAsyncRequest_12b1fc0.h"
#include "CuratedListInfo.h"

namespace bnet { namespace Mods {
class GetCuratedListResponse;
}}  // namespace bnet::Mods

using CuratedListCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::GetCuratedListResponse>, bnet::HttpResponseInfo>;

// Handles the reply; it captures nothing.
struct Handler_1ad5888
{
    void operator()(CuratedListCallback::Params&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_129f260(CuratedListCallback::Function::ICopyableCallable* a_callable);  // callee at 0x129f260

bnet::AsyncOperationProxy SendGetCuratedList(const CuratedListInfo& a_info, const CuratedListCallback& a_callback);  // callee at 0x12e2510

// The name of the request; the text is not reproduced.
extern const char gRequestName_1ad5780[];

std::uint64_t GetCuratedList_129be00(void* a_unused, const char* a_id, BSPlatform::ResultCallback a_callback);  // compared: 0x129be00
