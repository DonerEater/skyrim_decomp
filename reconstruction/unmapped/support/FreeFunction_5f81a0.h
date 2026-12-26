// Source exposure: mixed (the pinned image listing; the image's RTTI; the sources BNETRequester_5f8e60.h names).
// Code origin: written from the pinned image listing, after BNETRequester_5f8e60, whose header holds the shared types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function5f81a0, Function5f8320, Function5f84b0; from BNETRequester::QueueStringList (BNETRequester_5f8e60.cpp) in this repository, no outside source.
// BNETRequester, BSStringT_5f8e60: declared in the included BNETRequester_5f8e60.h, labelled there
// UIntRequestResponse5f8320, StringRequestResponse5f84b0: STANDIN GUESS(low); the type names in the image make both members of BNETRequester, named without the number; the included header does not declare them
// UIntRequestResponse5f8320::value, StringRequestResponse5f84b0::text: GUESS(low)
// Function5f81a0, Function5f8320, Function5f84b0: GUESS(low); placeholder names, free functions because the included header does not declare them as members
// a_requester, a_result, a_request, a_value, a_text, a_unk00, a_name, response: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "BNETRequester_5f8e60.h"

// The response to a request for a number.
struct UIntRequestResponse5f8320 : BNETRequester::RequestResponse
{
    // Fills the common part and keeps the number.
    UIntRequestResponse5f8320(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result, std::uint32_t a_value)
        : RequestResponse(a_unk00, a_name, a_result), value(a_value)
    {}

    std::uint32_t value;  // 38
};
static_assert(offsetof(UIntRequestResponse5f8320, value) == 0x38, "UIntRequestResponse5f8320::value offset");
static_assert(sizeof(UIntRequestResponse5f8320) == 0x40, "UIntRequestResponse5f8320 size");

// The response to a request for a text.
struct StringRequestResponse5f84b0 : BNETRequester::RequestResponse
{
    // Fills the common part and copies the text.
    StringRequestResponse5f84b0(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result, const char* a_text)
        : RequestResponse(a_unk00, a_name, a_result), text(a_text)
    {}

    BSStringT_5f8e60 text;  // 38
};
static_assert(offsetof(StringRequestResponse5f84b0, text) == 0x38, "StringRequestResponse5f84b0::text offset");
static_assert(sizeof(StringRequestResponse5f84b0) == 0x48, "StringRequestResponse5f84b0 size");

void Function5f81a0(BNETRequester* a_requester, std::uint32_t a_result, const BNETRequester::Request& a_request);                         // compared: 0x5f81a0
void Function5f8320(BNETRequester* a_requester, std::uint32_t a_result, const BNETRequester::Request& a_request, std::uint32_t a_value);  // compared: 0x5f8320
void Function5f84b0(BNETRequester* a_requester, std::uint32_t a_result, const BNETRequester::Request& a_request, const char* a_text);     // compared: 0x5f84b0
