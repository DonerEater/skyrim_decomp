// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0)
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr of FreeFunction_12e1aa0.h, which adapts unmapped/support/Obj12da3f0 (CC0-1.0); NewRequest of ModsRequest.h, from MakeRequest in FreeFunction_12e1aa0.h
// SPDX-License-Identifier: CC0-1.0
// ContextRequest_1414380: GUESS(low) STANDIN; the merged Request_1414380 of FreeFunction_1389080.h, whose constructor takes a class without members in place of the callback
// RequestContext_1389400, Response_1389400, Callback_1389400, SendRequest_1389400: GUESS(low) STANDIN; what is asked for is not known
// ServiceRequest, Response1414a40 and everything else: declared and labelled in the included headers
#pragma once

#include <memory>

#include "ModsRequest.h"
#include "ServiceRequest_1414a40.h"

class RequestContext_1389400;  // guess: what every request of one part of the service shares
class Response_1389400;
using Callback_1389400 = bnet::Callback<bnet::UniquePtr<Response_1389400>, bnet::HttpResponseInfo>;

// The request object. It keeps the callback, of which Response1414a40 is another partial view.
class ContextRequest_1414380 : public ServiceRequest<Response1414a40>
{
public:
    ContextRequest_1414380(std::shared_ptr<RequestContext_1389400> a_context, bnet::UniquePtr<Callback_1389400>&& a_callback);  // callee at 0x1414380
    ~ContextRequest_1414380() override;  // 00
    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(ContextRequest_1414380) == 0x23040, "ContextRequest_1414380 size");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_12ede90(void* a_request);  // callee at 0x12ede90

// The context is passed by value.
bnet::AsyncOperationProxy SendRequest_1389400(std::shared_ptr<RequestContext_1389400> a_context, const Callback_1389400& a_callback);  // compared: 0x1389400
