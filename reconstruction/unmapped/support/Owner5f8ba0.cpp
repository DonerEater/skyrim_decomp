// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the included headers, labelled there, CrashLogger PDB names and CommonLibSSE-NG declarations, of which no text stands in this file; declarations of unmapped/support/BSUserContent.h, labelled there).
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x5f8e60 (unmapped/support/BNETRequester_5f8e60).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: adapted from this project's reconstruction of 0x5f8e60 (unmapped/support/BNETRequester_5f8e60)
// 0x5f8ba0 Owner5f8ba0::Function5f8ba0
// CI hash: 0x5f8ba0 ?Function5f8ba0@Owner5f8ba0@@QEAAXIAEBURequest@BNETRequester@@PEBD1@Z
#include "Owner5f8ba0.h"

// Builds the response to a request answered with two texts and puts it in the queue of waiting responses.
void Owner5f8ba0::Function5f8ba0(std::uint32_t a_result, const Request& a_request, const char* a_first, const char* a_second)
{
    auto response = std::make_shared<StringStringRequestResponse>(a_request.unk00, a_request.name.c_str(), a_result, a_first, a_second);
    response->details = a_request.details;
    responses.Push(response);
}
