// Source exposure: mixed (pinned image RTTI; the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0x12f1960 (unmapped/support/FreeFunction_12f1960): source copied, the request, its callback and the two callees made for them replaced.
// SPDX-License-Identifier: CC0-1.0
// Payload143cb30, PayloadCallback, Params13d97f0, Request13d97f0, Function13d97f0: GUESS(low) STANDIN
// Fail_13d83f0, DeleteRequest_13d7f30: GUESS(low)
// Response143e400: declared and labelled in ServiceRequest_143e400.h; the other types in FreeFunction_12f1960.h and the headers it includes
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_12f1960.h"
#include "ServiceRequest_143e400.h"

// What the service returns for this request. The function at 0x143cb30 deletes it; its class is not identified.
class Payload143cb30;

// Receives that payload. This is the object that the merged ServiceRequest_143e400.h calls the response: unk078 there is
// the request's number and text is the second text of the HTTP information. That declaration has no virtual functions and
// shows none of the other members.
using PayloadCallback = bnet::Callback<bnet::UniquePtr<Payload143cb30>, bnet::HttpResponseInfo>;
static_assert(offsetof(PayloadCallback, params) == offsetof(Response143e400, unk078), "the request's number sits at 0x78");
static_assert(offsetof(PayloadCallback, params.info.second) == offsetof(Response143e400, text), "the text sits at 0x2B0");

struct Params13d97f0;

// The request object: a service request with its own constructor. It keeps the callback in the members that
// ServiceRequest.h calls response and release. Unk_03 and Unk_04 are the two functions that header leaves to the final class.
class Request13d97f0 : public ServiceRequest<Response143e400>
{
public:
    Request13d97f0(const Params13d97f0& a_params, bnet::UniquePtr<PayloadCallback>&& a_callback);  // 0x143edc0
    ~Request13d97f0() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};
static_assert(sizeof(Request13d97f0) == 0x23040, "Request13d97f0 has size 0x23040");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares this function for an unnamed stand-in class.
void DeleteRequest_13d7f30(Request13d97f0* a_request);  // 0x13d7f30

// Stores a_error in the callback and returns a proxy for the failed request. The merged Obj13d83f0.h declares this function
// with stand-ins: the error number as a pointer to an owner, and the callback as an item without virtual functions.
AsyncOperationProxy Fail_13d83f0(std::uint64_t a_error, bnet::UniquePtr<PayloadCallback>&& a_callback);  // 0x13d83f0

AsyncOperationProxy Function13d97f0(const Params13d97f0& a_params, const PayloadCallback& a_callback);  // compared: 0x13d97f0
