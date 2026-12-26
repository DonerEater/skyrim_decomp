// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0). The checks of the arguments are written from the pinned image listing
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr of FreeFunction_12e1aa0.h, which adapts unmapped/support/Obj12da3f0 (CC0-1.0); MakeRequest of ModsRequest.h, from the one in FreeFunction_12e1aa0.h
// SPDX-License-Identifier: CC0-1.0
// bnet::Mods::SearchCuratedListsResponse: EXE_RTTI; the type is named for the callers of this function
// CuratedListsCallback, CuratedListsRequest_1369f40, DeleteRequest_12d7840, SendSearchCuratedLists: GUESS(low)
// CuratedListSearchParams, ModsRequest and everything else: declared and labelled in the included headers
#pragma once

#include "CuratedListSearchParams.h"
#include "ModsRequest.h"

namespace bnet { namespace Mods {
class SearchCuratedListsResponse;
}}  // namespace bnet::Mods

using CuratedListsCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::SearchCuratedListsResponse>, bnet::HttpResponseInfo>;

// The request object. It keeps the callback.
class CuratedListsRequest_1369f40 : public ModsRequest
{
public:
    CuratedListsRequest_1369f40(int a_language, const CuratedListSearchParams& a_params, bnet::UniquePtr<CuratedListsCallback>&& a_callback);  // callee at 0x1369f40
    ~CuratedListsRequest_1369f40() override;  // 00
    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(CuratedListsRequest_1369f40) == 0x23040, "CuratedListsRequest_1369f40 size");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_12d7840(void* a_request);  // callee at 0x12d7840

// The image has one copy of FailRequest for this callback type; the merged Obj12db050.h has it as a member of an unnamed class.
extern template bnet::AsyncOperationProxy FailRequest(std::uint64_t a_result, bnet::UniquePtr<CuratedListsCallback>&& a_callback);  // callee at 0x12db050

bnet::AsyncOperationProxy SendSearchCuratedLists(const CuratedListSearchParams& a_params, const CuratedListsCallback& a_callback);  // compared: 0x12e60c0
