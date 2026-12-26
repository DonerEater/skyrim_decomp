// Source exposure: mixed (the pinned image listing; the image's RTTI; the sources BNETRequester_5f8e60.h names).
// Code origin: written from the pinned image listing, after BNETRequester_5f8e60, whose header holds the shared types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function5f81a0, Function5f8320, Function5f84b0; from BNETRequester::QueueStringList (BNETRequester_5f8e60.cpp) in this repository, no outside source.
// 0x5f81a0 Function5f81a0
// 0x5f8320 Function5f8320
// 0x5f84b0 Function5f84b0
#include "FreeFunction_5f81a0.h"

// Builds the response to a request that returns nothing but a result and puts it in the queue of waiting responses.
void Function5f81a0(BNETRequester* a_requester, std::uint32_t a_result, const BNETRequester::Request& a_request)
{
    auto response = std::make_shared<BNETRequester::RequestResponse>(a_request.unk00, a_request.name.c_str(), a_result);
    response->details = a_request.details;
    a_requester->responses.Push(response);
}

// Builds the response to a request for a number and puts it in the queue of waiting responses.
void Function5f8320(BNETRequester* a_requester, std::uint32_t a_result, const BNETRequester::Request& a_request, std::uint32_t a_value)
{
    auto response = std::make_shared<UIntRequestResponse5f8320>(a_request.unk00, a_request.name.c_str(), a_result, a_value);
    response->details = a_request.details;
    a_requester->responses.Push(response);
}

// Builds the response to a request for a text and puts it in the queue of waiting responses.
void Function5f84b0(BNETRequester* a_requester, std::uint32_t a_result, const BNETRequester::Request& a_request, const char* a_text)
{
    auto response = std::make_shared<StringRequestResponse5f84b0>(a_request.unk00, a_request.name.c_str(), a_result, a_text);
    response->details = a_request.details;
    a_requester->responses.Push(response);
}
