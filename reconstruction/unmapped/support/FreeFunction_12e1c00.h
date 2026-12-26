// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0). The checks of the arguments are written from the pinned image listing
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr and MakeRequest of FreeFunction_12e1aa0.h, which adapt unmapped/support/Obj12da3f0 (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// bnet::Mods::Content: EXE_RTTI; the type is named for the callers of this function
// ContentCallback, ContentRequest_1357630, DeleteRequest_12d7200, SendGetContentHere: GUESS(low)
// GetContentInfo, ModsRequest and everything else: declared and labelled in the included headers
#pragma once

#include "GetContentInfo.h"
#include "ModsRequest.h"

namespace bnet { namespace Mods {
class Content;
}}  // namespace bnet::Mods

using ContentCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::Content>, bnet::HttpResponseInfo>;

// The request object. It keeps the callback.
class ContentRequest_1357630 : public ModsRequest
{
public:
    ContentRequest_1357630(const GetContentInfo& a_params, bnet::UniquePtr<ContentCallback>&& a_callback);  // callee at 0x1357630
    ~ContentRequest_1357630() override;  // 00
    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(ContentRequest_1357630) == 0x23040, "ContentRequest_1357630 size");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_12d7200(void* a_request);  // callee at 0x12d7200

// The image has one copy of FailRequest for this callback type; the merged Obj12da600.h has it as a member of an unnamed class.
extern template bnet::AsyncOperationProxy FailRequest(std::uint64_t a_result, bnet::UniquePtr<ContentCallback>&& a_callback);  // callee at 0x12da600

bnet::AsyncOperationProxy SendGetContentHere(const GetContentInfo& a_params, const ContentCallback& a_callback);  // compared: 0x12e1c00
