// Source exposure: mixed (the pinned image listing; the image's RTTI; CrashLogger PDB function boundaries; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file; declarations of unmapped/support/BSUserContent.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x5f8e60 (unmapped/support/BNETRequester_5f8e60).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: adapted from this project's reconstruction of 0x5f8e60 (unmapped/support/BNETRequester_5f8e60)
// 0x5f7d50 Owner5f7d50::Function5f7d50
// CI hash: 0x5f7d50 ?Function5f7d50@Owner5f7d50@@QEAAXAEBURequest@BNETRequester@@I@Z
#include "Owner5f7d50.h"

// Builds a response that only reports the result of a request and puts it in the queue of waiting responses.
void Owner5f7d50::Function5f7d50(const BNETRequester::Request& a_request, std::uint32_t a_result)
{
    auto response = std::make_shared<BNETRequester::RequestResponse>(a_request.unk00, a_request.name.c_str(), a_result);
    Push(response);
}
