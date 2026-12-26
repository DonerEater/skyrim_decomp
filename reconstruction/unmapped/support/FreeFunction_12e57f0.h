// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0). The checks of the arguments are written from the pinned image listing
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr of FreeFunction_12e1aa0.h, which adapts unmapped/support/Obj12da3f0 (CC0-1.0); MakeRequest of ModsRequest.h, from the one in FreeFunction_12e1aa0.h
// SPDX-License-Identifier: CC0-1.0
// bnet::Mods::ListBundlesResponse: EXE_RTTI; the type is named for the callers of this function
// BundlesCallback, BundlesRequest_1367380, DeleteRequest_12d7780, SendSearchDefaultBundles: GUESS(low)
// BundleSearchParams, ModsRequest and everything else: declared and labelled in the included headers
#pragma once

#include "BundleSearchParams.h"
#include "ModsRequest.h"

namespace bnet { namespace Mods {
class ListBundlesResponse;
}}  // namespace bnet::Mods

using BundlesCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::ListBundlesResponse>, bnet::HttpResponseInfo>;

// The request object. It keeps the callback.
class BundlesRequest_1367380 : public ModsRequest
{
public:
    BundlesRequest_1367380(int a_language, const BundleSearchParams& a_params, bnet::UniquePtr<BundlesCallback>&& a_callback);  // callee at 0x1367380
    ~BundlesRequest_1367380() override;  // 00
    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(BundlesRequest_1367380) == 0x23040, "BundlesRequest_1367380 size");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_12d7780(void* a_request);  // callee at 0x12d7780

// The image has one copy of FailRequest for this callback type; the merged Obj12daa20.h has it as a member of an unnamed class.
extern template bnet::AsyncOperationProxy FailRequest(std::uint64_t a_result, bnet::UniquePtr<BundlesCallback>&& a_callback);  // callee at 0x12daa20

bnet::AsyncOperationProxy SendSearchDefaultBundles(const BundleSearchParams& a_params, const BundlesCallback& a_callback);  // compared: 0x12e57f0
