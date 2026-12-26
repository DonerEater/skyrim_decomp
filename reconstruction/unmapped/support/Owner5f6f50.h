// Source exposure: mixed (the pinned image listing; what is labelled there in the included unmapped/support/BNETRequester_5f8e60.h, among it the image's run-time type information, CrashLogger PDB names and community declarations, of which no text stands in this file; declarations of unmapped/support/BSUserContent.h, labelled there).
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x5f8e60 (unmapped/support/BNETRequester_5f8e60).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: adapted from this project's reconstruction of 0x5f8e60 (unmapped/support/BNETRequester_5f8e60)
// Owner5f6f50, QueueResult, Function5f6f50, a_unk00, a_name, a_result: GUESS(low)
// a_request, response: GUESS(low) STANDIN; placeholder names
// BNETRequester, BNETRequester::Request, BNETRequester::RequestResponse, Push, name, responses, unk00: from unmapped/support/BNETRequester_5f8e60.h, labelled there
// BSStringT_5f8e60::EMPTY, c_str: from unmapped/support/BSUserContent.h, labelled there
#pragma once
#include "BNETRequester_5f8e60.h"

// A request made from a number and a name alone; the name may be missing.
inline BNETRequester::Request::Request(std::uint32_t a_unk00, const char* a_name)
    : unk00(a_unk00), name(a_name ? a_name : BSStringT_5f8e60::EMPTY)
{}

// The requester seen with the call that reports the result of a request made only from a number and a name.
class Owner5f6f50 : public BNETRequester
{
public:
    // Queues a response that only reports the result of a request.
    void QueueResult(std::uint32_t a_result, const Request& a_request)
    {
        auto response = std::make_shared<RequestResponse>(a_request.unk00, a_request.name.c_str(), a_result);
        responses.Push(response);
    }

    // Reports the result of a request that is known only by its number and its name.
    void Function5f6f50(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result);  // compared: 0x5f6f50
};
