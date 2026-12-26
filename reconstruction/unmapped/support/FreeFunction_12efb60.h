// Source exposure: mixed (the executable's run-time type information, through FreeFunction_12e1aa0.h; the pinned image listing).
// Code origin: written from the pinned image listing over the types of the merged unit unmapped/support/FreeFunction_12e1aa0 (0x12e1aa0, CC0-1.0), whose last step it follows.
// SPDX-License-Identifier: CC0-1.0
// Function12efb60, Owner12efb60, Request12efb60, DeleteRequest_12ede90: GUESS(low) STANDIN; that the object is a request is a guess from the call that takes it
// a_owner, a_first, a_second, a_arg4, a_arg5, a_flag, a_text, a_value, a_request, unk21FB8, memory, request: GUESS(low)
// bnet::UniquePtr, bnet::AsyncOperationProxy, ServiceRequestBase, RequestClient, GetContext_12fc5f0, gGlobalAllocFn: from unmapped/support/FreeFunction_12e1aa0.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "FreeFunction_12e1aa0.h"

class Owner12efb60;

// guess: a request built from five values and a flag. Only its size and its constructor are known.
class Request12efb60 : public ServiceRequestBase
{
public:
    // Callee at 0x1378520, declared only. The merged Owner12ee550_12ee550.h declares it as a function without a result; the caller here uses the object it returns.
    Request12efb60(Owner12efb60* a_owner, void* a_first, void* a_second, std::uint64_t a_arg4, std::uint64_t a_arg5, bool a_flag);
    ~Request12efb60() override;                                   // 00
    void        Unk_03() override;                                // 03
    void        Unk_04() override;                                // 04
    void        SetResponseText(const char* a_text) override;     // 06
    void        SetResponseUnk78(std::int64_t a_value) override;  // 08
    const char* GetBody() const override;                         // 09
    std::size_t GetBodyLength() const override;                   // 0A

    std::uint8_t unk21FB8[0x38];  // 21FB8
};
static_assert(sizeof(Request12efb60) == 0x21FF0, "Request12efb60 size");

// Callee at 0x12ede90: calls the first virtual function of the request, then frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_12ede90(void* a_request);

// Builds a request from the five values, sends it and returns the proxy for it.
bnet::AsyncOperationProxy Function12efb60(Owner12efb60* a_owner, void* a_first, void* a_second, std::uint64_t a_arg4, std::uint64_t a_arg5);  // compared: 0x12efb60
