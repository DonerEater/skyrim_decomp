// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0). The checks of the arguments are written from the pinned image listing
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr of FreeFunction_12e1aa0.h, which adapts unmapped/support/Obj12da3f0 (CC0-1.0); MakeRequest of ModsRequest.h, from the one in FreeFunction_12e1aa0.h
// SPDX-License-Identifier: CC0-1.0
// bnet::Mods::GetCuratedListResponse: EXE_RTTI; the type is named for the callers of this function
// CuratedListCallback, CuratedListRequest_1359b30, DeleteRequest_12d7280, SendGetCuratedList: GUESS(low); the function is named like its caller 0x129be00
// CuratedListInfo, ModsRequest and everything else: declared and labelled in the included headers
#pragma once

#include "CuratedListInfo.h"
#include "ModsRequest.h"

namespace bnet { namespace Mods {
class GetCuratedListResponse;
}}  // namespace bnet::Mods

using CuratedListCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::GetCuratedListResponse>, bnet::HttpResponseInfo>;

// The request object. It keeps the callback.
class CuratedListRequest_1359b30 : public ModsRequest
{
public:
    CuratedListRequest_1359b30(int a_language, const CuratedListInfo& a_params, bnet::UniquePtr<CuratedListCallback>&& a_callback);  // callee at 0x1359b30
    ~CuratedListRequest_1359b30() override;  // 00
    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(CuratedListRequest_1359b30) == 0x23040, "CuratedListRequest_1359b30 size");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_12d7280(void* a_request);  // callee at 0x12d7280

// The image has one copy of FailRequest for this callback type; the merged Obj12da8c0.h has it as a member of an unnamed class.
extern template bnet::AsyncOperationProxy FailRequest(std::uint64_t a_result, bnet::UniquePtr<CuratedListCallback>&& a_callback);  // callee at 0x12da8c0

bnet::AsyncOperationProxy SendGetCuratedList(const CuratedListInfo& a_params, const CuratedListCallback& a_callback);  // compared: 0x12e2510
