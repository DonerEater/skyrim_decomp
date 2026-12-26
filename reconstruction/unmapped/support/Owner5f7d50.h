// Source exposure: mixed (the pinned image listing; the image's RTTI; CrashLogger PDB function boundaries; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file; unmapped/support/BNETRequester_5f8e60.h labelled there; declarations of unmapped/support/BSUserContent.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x5f8e60 (unmapped/support/BNETRequester_5f8e60).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: adapted from this project's reconstruction of 0x5f8e60 (unmapped/support/BNETRequester_5f8e60)
// BNETRequester::RequestResponse, BNETRequester::ResponseQueue, BNETRequester::Request: declared in the included header, labelled there
// Owner5f7d50, Function5f7d50: GUESS(low)
// a_request, a_result, response: GUESS(low) STANDIN; placeholder names
// Push, name, unk00: from unmapped/support/BNETRequester_5f8e60.h, labelled there
// c_str: from unmapped/support/BSUserContent.h, labelled there
#pragma once
#include "BNETRequester_5f8e60.h"

// The queue of waiting responses, seen with the call that answers a request with no content.
class Owner5f7d50 : public BNETRequester::ResponseQueue
{
public:
    // Builds a response that only reports the result of a request and puts it in the queue of waiting responses.
    void Function5f7d50(const BNETRequester::Request& a_request, std::uint32_t a_result);  // compared: 0x5f7d50
};
