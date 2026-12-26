// Source exposure: mixed (pinned image RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged FreeFunction_13d9a70.cpp.
// SPDX-License-Identifier: CC0-1.0
// Function13d9900, Request13d9900, a_text, a_callback, a_request, Unk_03, Unk_04: GUESS(low) STANDIN
// DeleteRequest_13d7f70: GUESS(low)
// PayloadCallback, Fail_13d83f0: declared and labelled in FreeFunction_13d97f0.h; InlineText in ServiceRequest.h
#pragma once

#include "FreeFunction_13d97f0.h"
#include "InlineText_13d8820.h"

// The request, made from a text. The merged CategoryPathsRequest143d4b0.h has this class with the constructor as compared; it cannot be used here,
// because its request base and its callback are other stand-ins than the ones the submit function takes.
class Request13d9900 : public ServiceRequest<Response143e400>
{
public:
    Request13d9900(const InlineText<char, 0x40>& a_text, bnet::UniquePtr<PayloadCallback>&& a_callback);  // 0x143d4b0
    ~Request13d9900() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};
static_assert(sizeof(Request13d9900) == 0x23040, "Request13d9900 has size 0x23040");

void DeleteRequest_13d7f70(Request13d9900* a_request);  // 0x13d7f70

AsyncOperationProxy Function13d9900(const char* a_text, const PayloadCallback& a_callback);  // compared: 0x13d9900
