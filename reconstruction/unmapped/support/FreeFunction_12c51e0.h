// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Mods::Collection: EXE_RTTI; from the type of the callback
// Handler_1ae0340: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// CreateCollection_12c51e0, SendCreateCollection: GUESS(low); named after the request name that the function records
// Destroy_12cbb70, gRequestName_1adfdd0, CollectionCallback, DoneCallback_12c51e0, FillCreateCollectionInfo_1277a60: GUESS(low)
// BSPlatform::BSUserContentCollection: EXE_RTTI STANDIN; from the type of a std::function in the image. guess: the information that the caller passes is this class
// RequestAgent, the parameters, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <functional>

#include "BSAsyncRequest.h"
#include "CreateCollectionInfo.h"

namespace bnet { namespace Mods {
class Collection;
}}  // namespace bnet::Mods

using CollectionCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::Collection>, bnet::HttpResponseInfo>;

// Handles the reply; it captures nothing.
struct Handler_1ae0340
{
    void operator()(CollectionCallback::Params&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_12cbb70(CollectionCallback::Function::ICopyableCallable* a_callable);  // callee at 0x12cbb70

bnet::AsyncOperationProxy SendCreateCollection(Service_12e8b90* a_service, const CreateCollectionInfo& a_params, const CollectionCallback& a_callback);  // callee at 0x12dfc70

namespace BSPlatform {
class BSUserContentCollection;
}  // namespace BSPlatform

// What the caller is told: the result, the number of the request and the new collection.
using DoneCallback_12c51e0 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSPlatform::BSUserContentCollection&)>;

// Copies what the caller passed into the parameters.
void FillCreateCollectionInfo_1277a60(const BSPlatform::BSUserContentCollection* a_info, CreateCollectionInfo* a_params);  // callee at 0x1277a60

// The name of the request; the text is not reproduced.
extern const char gRequestName_1adfdd0[];

std::uint64_t CreateCollection_12c51e0(RequestAgent* a_agent, const BSPlatform::BSUserContentCollection* a_info, DoneCallback_12c51e0 a_callback);  // compared: 0x12c51e0
