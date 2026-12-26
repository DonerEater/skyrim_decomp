// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// DeviceAuthenticationCreateRequest_13b9870: OBSERVED; the message that the function logs names the request DeviceAuthenticationCreateRequest
// ConvertDeviceAuthenticationResponse_142ebb0: OBSERVED; the messages that the function writes carry its name
// DeviceStatus_142ebb0, DeviceStatus_142ebb0::Unknown, DeviceStatus_142ebb0::Created, DeviceStatus_142ebb0::Pending, DeviceStatus_142ebb0::Completed, DeviceStatus_142ebb0::Expired, DeviceStatus_142ebb0::Failed, DeviceAuthentication_13b9230, DeviceAuthentication_13b9230::deviceCode, DeviceAuthentication_13b9230::userCode, DeviceAuthentication_13b9230::status, DeviceAuthentication_13b9230::createdAt, DeviceAuthentication_13b9230::expiresAt, DeviceAuthentication_13b9230::verification, DeviceAuthentication_13b9230::verificationFull, DeviceAuthentication_13b9230::rateLimitReset, Function13b9230, Text_1b064e0: GUESS(low) STANDIN; the members are named after the keys that the converter reads
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// How far a sign-in through another device is.
enum class DeviceStatus_142ebb0 : std::int32_t
{
    Unknown = 0,
    Created = 1,
    Pending = 2,
    Completed = 3,
    Expired = 4,
    Failed = 5
};

// A sign-in that the player confirms on another device.
class DeviceAuthentication_13b9230
{
public:
    ServiceText<0x28>    deviceCode;        // 000
    ServiceText<0xA>     userCode;          // 048
    DeviceStatus_142ebb0 status;            // 078
    std::int64_t         createdAt = 0;     // 080
    std::int64_t         expiresAt = 0;     // 088
    ServiceText<0x80>    verification;      // 090
    ServiceText<0x80>    verificationFull;  // 130
    std::uint64_t        rateLimitReset;    // 1D0; only DeviceAuthenticationGetStatusRequest_13ba2a0 sets it
};
static_assert(offsetof(DeviceAuthentication_13b9230, rateLimitReset) == 0x1D0, "DeviceAuthentication_13b9230 rateLimitReset offset");
static_assert(sizeof(DeviceAuthentication_13b9230) == 0x1D8, "DeviceAuthentication_13b9230 size");

// Fills the value in from the JSON answer.
void ConvertDeviceAuthenticationResponse_142ebb0(void* a_json, DeviceAuthentication_13b9230* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Releases the value. The merged Owner13b9230_13b9230.h declares the same function with another parameter type.
void Function13b9230(void* a_value);

extern "C" {
extern const char Text_1b064e0[];  // the error line for a reply without the answer
}

// A request that starts signing in through another device.
class DeviceAuthenticationCreateRequest_13b9870 : public ReplyRequest<ObjectOwner<DeviceAuthentication_13b9230>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x13b9870
};
