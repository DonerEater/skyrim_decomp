// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Mods::GetContentIdFromLegacyIdResponse, BSPlatform::BSContentId: EXE_RTTI; from the types of the callback and the request
// Handler_1ad1cd8: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// SearchDefaultContent_127c840, SendSearchDefaultContent: GUESS(low); named after the request name that the function records
// Destroy_1284e60, gRequestName_1ad18f0, ContentIdCallback, DoneCallback_127c840: GUESS(low)
// RequestAgent, the parameters, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <functional>

#include "BSAsyncRequest_12b1fc0.h"
#include "BSContentId.h"

namespace bnet { namespace Mods {
class GetContentIdFromLegacyIdResponse;
}}  // namespace bnet::Mods

using ContentIdCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::GetContentIdFromLegacyIdResponse>, bnet::HttpResponseInfo>;

// Handles the reply; it captures nothing.
struct Handler_1ad1cd8
{
    void operator()(ContentIdCallback::Params&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_1284e60(ContentIdCallback::Function::ICopyableCallable* a_callable);  // callee at 0x1284e60

bnet::AsyncOperationProxy SendSearchDefaultContent(std::uint64_t a_legacyId, const ContentIdCallback& a_callback);  // callee at 0x12e20c0

// What the caller is told: the result, the number of the request and the id.
using DoneCallback_127c840 = std::function<void(BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSContentId)>;
extern Obj1252f90* gClient_31e0138;  // global at 0x31e0138
bool IsLegacyId_125b030(const BSPlatform::BSContentId& a_id);  // callee at 0x125b030
std::uint64_t GetLegacyNumber_125b260(BSPlatform::BSContentId a_id);  // callee at 0x125b260

// Tells whether an id is one of the old kind. The id is passed by value and destroyed here.
inline bool HasLegacyId(BSPlatform::BSContentId a_id)
{
    return IsLegacyId_125b030(a_id);
}

// The name of the request; the text is not reproduced.
extern const char gRequestName_1ad18f0[];

std::uint64_t SearchDefaultContent_127c840(void* a_unused, BSPlatform::BSContentId a_id, DoneCallback_127c840 a_callback);  // compared: 0x127c840
