// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0). The checks of the arguments are written from the pinned image listing
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr of FreeFunction_12e1aa0.h, which adapts unmapped/support/Obj12da3f0 (CC0-1.0); MakeRequest of ModsRequest.h, from the one in FreeFunction_12e1aa0.h
// SPDX-License-Identifier: CC0-1.0
// bnet::Mods::ListCollectionResponse: EXE_RTTI; the type is named for the callers of this function
// CollectionsCallback, CollectionsRequest_1368680, DeleteRequest_12d77c0, SendSearchCollections: GUESS(low)
// CollectionListParams, ModsRequest and everything else: declared and labelled in the included headers
#pragma once

#include "CollectionListParams.h"
#include "ModsRequest.h"

namespace bnet { namespace Mods {
class ListCollectionResponse;
}}  // namespace bnet::Mods

using CollectionsCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::ListCollectionResponse>, bnet::HttpResponseInfo>;

// The request object. It keeps the callback.
class CollectionsRequest_1368680 : public ModsRequest
{
public:
    CollectionsRequest_1368680(int a_language, const CollectionListParams& a_params, bnet::UniquePtr<CollectionsCallback>&& a_callback);  // callee at 0x1368680
    ~CollectionsRequest_1368680() override;  // 00
    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(CollectionsRequest_1368680) == 0x23040, "CollectionsRequest_1368680 size");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_12d77c0(void* a_request);  // callee at 0x12d77c0

// The image has one copy of FailRequest for this callback type; the merged Obj12dac30.h has it as a member of an unnamed class.
extern template bnet::AsyncOperationProxy FailRequest(std::uint64_t a_result, bnet::UniquePtr<CollectionsCallback>&& a_callback);  // callee at 0x12dac30

bnet::AsyncOperationProxy SendSearchCollections(const CollectionListParams& a_params, const CollectionsCallback& a_callback);  // compared: 0x12e5ae0
