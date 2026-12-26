// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Mods::Collection, BSPlatform::BSUserContentCollection: EXE_RTTI; from the types of the callback and the request
// Handler_1af0230: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// GetCollection_132e340, SendGetCollection: GUESS(low); named after the request name that the function records
// Destroy_133b7c0, gRequestName_1aef990, CollectionCallback, DoneCallback_132e340, GetLanguage: GUESS(low)
// RequestAgent, the parameters, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <functional>

#include "BSAsyncRequest_12b1fc0.h"
#include "BSContentId.h"
#include "GetContentInfo.h"

namespace bnet { namespace Mods {
class Collection;
}}  // namespace bnet::Mods

using CollectionCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::Collection>, bnet::HttpResponseInfo>;

// Handles the reply; it captures nothing.
struct Handler_1af0230
{
    void operator()(CollectionCallback::Params&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_133b7c0(CollectionCallback::Function::ICopyableCallable* a_callable);  // callee at 0x133b7c0

bnet::AsyncOperationProxy SendGetCollection(Service_12e8b90* a_service, const GetCollectionInfo& a_info, const CollectionCallback& a_callback);  // callee at 0x12e1820

namespace BSPlatform {
class BSUserContentCollection;
}  // namespace BSPlatform

// What the caller is told: the result, the number of the request and the collection.
using DoneCallback_132e340 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSPlatform::BSUserContentCollection&)>;

const char* GetLanguage();  // callee at 0x12b4b20; the merged StaticDataReaders.h has it return a number

// The name of the request; the text is not reproduced.
extern const char gRequestName_1aef990[];

std::uint64_t GetCollection_132e340(RequestAgent* a_agent, BSPlatform::BSContentId a_id, DoneCallback_132e340 a_callback);  // compared: 0x132e340
