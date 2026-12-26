// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0). The checks of the arguments are written from the pinned image listing
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr and MakeRequest of FreeFunction_12e1aa0.h, which adapt unmapped/support/Obj12da3f0 (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// bnet::Mods::Bundle: EXE_RTTI; the type is named for the callers of this function
// BundleCallback, BundleRequest_1353f50, DeleteRequest_12d7100, SendGetBundleHere: GUESS(low)
// GetContentInfo, ModsRequest and everything else: declared and labelled in the included headers
#pragma once

#include "GetContentInfo.h"
#include "ModsRequest.h"

namespace bnet { namespace Mods {
class Bundle;
}}  // namespace bnet::Mods

using BundleCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::Bundle>, bnet::HttpResponseInfo>;

// The request object. It keeps the callback.
class BundleRequest_1353f50 : public ModsRequest
{
public:
    BundleRequest_1353f50(const GetContentInfo& a_params, bnet::UniquePtr<BundleCallback>&& a_callback);  // callee at 0x1353f50
    ~BundleRequest_1353f50() override;  // 00
    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(BundleRequest_1353f50) == 0x23040, "BundleRequest_1353f50 size");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_12d7100(void* a_request);  // callee at 0x12d7100

// The image has one copy of FailRequest for this callback type; the merged Obj12da4a0.h has it as a member of an unnamed class.
extern template bnet::AsyncOperationProxy FailRequest(std::uint64_t a_result, bnet::UniquePtr<BundleCallback>&& a_callback);  // callee at 0x12da4a0

bnet::AsyncOperationProxy SendGetBundleHere(const GetContentInfo& a_params, const BundleCallback& a_callback);  // compared: 0x12e12c0
