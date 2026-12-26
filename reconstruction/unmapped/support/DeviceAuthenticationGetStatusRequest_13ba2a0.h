// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// DeviceAuthenticationGetStatusRequest_13ba2a0: OBSERVED; the message that the function logs names the request DeviceAuthenticationGetStatusRequest
// HeaderText_13e0d00, HeaderText_13e0d00::data, HeaderText_13e0d00::length, FindHeader_13e0d00, ParseNumber_13da870, DeviceAuthenticationGetStatusRequest_13ba2a0::ReadAnswer, Text_1b06650, Text_1b066b0, Text_1b066d0: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "DeviceAuthenticationCreateRequest_13b9870.h"
#include "ReplyRequest.h"

// The value of a reply header.
class HeaderText_13e0d00
{
public:
    const char* data;    // 00
    std::size_t length;  // 08
};

// Finds one of the reply's headers by its name; returns null when there is none.
const HeaderText_13e0d00* FindHeader_13e0d00(ServiceReply* a_reply, const char* a_name);

// Reads a decimal number. The merged Obj13da870.h defines the same function without its result.
std::int64_t ParseNumber_13da870(const char* a_text);

extern "C" {
extern const char Text_1b06650[];  // the error line for a reply without the answer
extern const char Text_1b066b0[];  // the name of the reply header that tells when the next request is allowed
extern const char Text_1b066d0[];  // the error line for a reply without that header
}

// A request that asks whether the player has confirmed the sign-in on the other device.
class DeviceAuthenticationGetStatusRequest_13ba2a0 : public ReplyRequest<ObjectOwner<DeviceAuthentication_13b9230>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x13ba2a0

    // Fills a_value in from the JSON answer. When that fails, its message becomes the text of the response.
    bool ReadAnswer(void* a_json, DeviceAuthentication_13b9230* a_value, JsonFieldExtractors1JsonErrorState& a_state)
    {
        JsonMessage message;
        ConvertDeviceAuthenticationResponse_142ebb0(a_json, a_value, &a_state, message.Get());
        if (a_state.code != 0) {
            SetResponseText(message.text);
            return false;
        }
        return true;
    }
};
