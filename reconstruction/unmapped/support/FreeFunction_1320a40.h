// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0)
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr and FailRequest of FreeFunction_12e1aa0.h, which adapt unmapped/support/Obj12da3f0 (CC0-1.0); NewRequest of ModsRequest.h, from MakeRequest in FreeFunction_12e1aa0.h
// SPDX-License-Identifier: CC0-1.0
// Response_1320a40, Callback_1320a40, Request_13b7a50, SendRequest_1320a40, a_text: GUESS(low) STANDIN; what is asked for is not known
// ModsRequest and everything else: declared and labelled in the included header
#pragma once

#include "ModsRequest.h"

class Response_1320a40;
using Callback_1320a40 = bnet::Callback<bnet::UniquePtr<Response_1320a40>, bnet::HttpResponseInfo>;

// The request object. It puts the text in its address and keeps the callback.
class Request_13b7a50 : public ModsRequest
{
public:
    Request_13b7a50(const char* a_text, bnet::UniquePtr<Callback_1320a40>&& a_callback);  // callee at 0x13b7a50
    ~Request_13b7a50() override;  // 00
    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(Request_13b7a50) == 0x23040, "Request_13b7a50 size");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_12ede90(void* a_request);  // callee at 0x12ede90

bnet::AsyncOperationProxy SendRequest_1320a40(const char* a_text, const Callback_1320a40& a_callback);  // compared: 0x1320a40
