// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0). The checks of the arguments are written from the pinned image listing
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr and MakeRequest of FreeFunction_12e1aa0.h, which adapt unmapped/support/Obj12da3f0 (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// bnet::Mods::Collection: EXE_RTTI; the type is named for the callers of this function
// CollectionCallback, CollectionRequest_13560f0, DeleteRequest_12d7180, SendGetCollectionHere: GUESS(low)
// GetCollectionInfo, ModsRequest and everything else: declared and labelled in the included headers
#pragma once

#include "GetContentInfo.h"
#include "ModsRequest.h"

namespace bnet { namespace Mods {
class Collection;
}}  // namespace bnet::Mods

using CollectionCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::Collection>, bnet::HttpResponseInfo>;

// The request object. It keeps the callback.
class CollectionRequest_13560f0 : public ModsRequest
{
public:
    CollectionRequest_13560f0(const GetCollectionInfo& a_params, bnet::UniquePtr<CollectionCallback>&& a_callback);  // callee at 0x13560f0
    ~CollectionRequest_13560f0() override;  // 00
    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(CollectionRequest_13560f0) == 0x23040, "CollectionRequest_13560f0 size");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_12d7180(void* a_request);  // callee at 0x12d7180

// The image has one copy of FailRequest for this callback type; the merged Obj12da550.h has it as a member of an unnamed class.
extern template bnet::AsyncOperationProxy FailRequest(std::uint64_t a_result, bnet::UniquePtr<CollectionCallback>&& a_callback);  // callee at 0x12da550

bnet::AsyncOperationProxy SendGetCollectionHere(const GetCollectionInfo& a_params, const CollectionCallback& a_callback);  // compared: 0x12e16c0
