// Source exposure: mixed (pinned image RTTI; the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0x12f1960 (unmapped/support/FreeFunction_12f1960): source copied, the request, its callback and the two callees made for them replaced.
// SPDX-License-Identifier: CC0-1.0
// Params13d9a70, Params13d9d70, Request13d9a70, Function13d9a70: GUESS(low) STANDIN
// DeleteRequest_13d7f70: GUESS(low)
// PayloadCallback, Fail_13d83f0: declared and labelled in FreeFunction_13d97f0.h; the other types in FreeFunction_12f1960.h and the headers it includes
#pragma once

#include "FreeFunction_13d97f0.h"

struct Params13d9a70;
struct Params13d9d70;

// The request object, of another class than Request13d97f0 but with the same callback. It can be made from two kinds of
// parameters: both constructors install the table 0x1b17928.
class Request13d9a70 : public ServiceRequest<Response143e400>
{
public:
    Request13d9a70(const Params13d9a70& a_params, bnet::UniquePtr<PayloadCallback>&& a_callback);  // 0x143d850
    Request13d9a70(const Params13d9d70& a_params, bnet::UniquePtr<PayloadCallback>&& a_callback);  // 0x143d6d0
    ~Request13d9a70() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};
static_assert(sizeof(Request13d9a70) == 0x23040, "Request13d9a70 has size 0x23040");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares this function for an unnamed stand-in class.
void DeleteRequest_13d7f70(Request13d9a70* a_request);  // 0x13d7f70

AsyncOperationProxy Function13d9a70(const Params13d9a70& a_params, const PayloadCallback& a_callback);  // compared: 0x13d9a70
