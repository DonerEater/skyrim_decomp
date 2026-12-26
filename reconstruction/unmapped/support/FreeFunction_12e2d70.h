// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0). The checks of the arguments are written from the pinned image listing
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr and MakeRequest of FreeFunction_12e1aa0.h, which adapt unmapped/support/Obj12da3f0 (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Callback_12e2d70, Request_135b2b0, DeleteRequest_12d72c0, Response_12e2d70, Params_12e2d70, SendRequest_12e2d70: GUESS(low); neither the request nor its answer is identified
// ModsRequest and everything else: declared and labelled in the included headers
#pragma once

#include "ModsRequest.h"

class Response_12e2d70;
struct Params_12e2d70;

using Callback_12e2d70 = bnet::Callback<bnet::UniquePtr<Response_12e2d70>, bnet::HttpResponseInfo>;

// The request object. It keeps the callback.
class Request_135b2b0 : public ModsRequest
{
public:
    Request_135b2b0(const Params_12e2d70& a_params, bnet::UniquePtr<Callback_12e2d70>&& a_callback);  // callee at 0x135b2b0
    ~Request_135b2b0() override;  // 00
    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(Request_135b2b0) == 0x23040, "Request_135b2b0 size");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_12d72c0(void* a_request);  // callee at 0x12d72c0

// The image has one copy of FailRequest for this callback type; the merged Obj12da970.h has it as a member of an unnamed class.
extern template bnet::AsyncOperationProxy FailRequest(std::uint64_t a_result, bnet::UniquePtr<Callback_12e2d70>&& a_callback);  // callee at 0x12da970

bnet::AsyncOperationProxy SendRequest_12e2d70(const Params_12e2d70& a_params, const Callback_12e2d70& a_callback);  // compared: 0x12e2d70
