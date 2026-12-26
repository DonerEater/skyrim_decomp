// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the included headers, labelled there, CrashLogger PDB names and CommonLibSSE-NG declarations, of which no text stands in this file; unmapped/support/BNETRequester_5f8e60.h labelled there; declarations of unmapped/support/BSUserContent.h, labelled there).
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x5f8e60 (unmapped/support/BNETRequester_5f8e60).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: adapted from this project's reconstruction of 0x5f8e60 (unmapped/support/BNETRequester_5f8e60)
// BNETRequester::RequestResponse, BNETRequester::Request: declared in the included header, labelled there
// StringStringRequestResponse: EXE_RTTI
// Owner5f8ba0, Function5f8ba0, firstText, secondText, a_first, a_second: GUESS(low)
// a_name, a_request, a_result, a_unk00, response: GUESS(low) STANDIN; placeholder names
// responses, Push, details, name, unk00: from unmapped/support/BNETRequester_5f8e60.h, labelled there
// BSStringT_5f8e60, c_str: from unmapped/support/BSUserContent.h, labelled there
#pragma once
#include "BNETRequester_5f8e60.h"

// The requester seen with the response that carries two texts.
class Owner5f8ba0 : public BNETRequester
{
public:
    // The response to a request that is answered with two texts.
    struct StringStringRequestResponse : RequestResponse
    {
        // Fills the common part and copies both texts.
        inline StringStringRequestResponse(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result, const char* a_first, const char* a_second)
            : RequestResponse(a_unk00, a_name, a_result), firstText(a_first), secondText(a_second)
        {}

        BSStringT_5f8e60 firstText;   // 38
        BSStringT_5f8e60 secondText;  // 48
    };

    // Queues the response to a finished request.
    void Function5f8ba0(std::uint32_t a_result, const Request& a_request, const char* a_first, const char* a_second);  // compared: 0x5f8ba0
};
static_assert(sizeof(Owner5f8ba0::StringStringRequestResponse) == 0x58, "StringStringRequestResponse size");
