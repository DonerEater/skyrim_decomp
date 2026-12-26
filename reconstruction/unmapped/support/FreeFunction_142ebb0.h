// Source exposure: mixed (the pinned image listing; the declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertDeviceAuthenticationResponse_142ebb0: OBSERVED; the messages that the function writes carry its name
// ReadText_142cf30, Text_1b153d0, Text_1b15270, Text_1b15290, Text_1b152e0, Text_1b14cb8, Text_1b15348, Text_1b15380, Text_1b153f8, Text_1b15408, Text_1af60f0, Text_1b15418, Text_1b15450, Text_1b15460, Text_1b15470, Text_1b15488, Text_1987fe8, Text_1908588, Text_1b14ca8, Text_1b14cb0, Text_184057c: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "DeviceAuthenticationCreateRequest_13b9870.h"

// Reads a text. The merged JsonFieldExtractors2.h defines the same function with a reader type of its own.
bool ReadText_142cf30(JsonReader* a_reader, const char* a_key, void* a_text, bool a_quietErr, bool a_quietMissing);

extern "C" {
extern const char Text_1b153d0[];  // the name of the function, for its messages
extern const char Text_1b15270[];  // the path of the request in the answer
extern const char Text_1b15290[];  // the message that the request is missing
extern const char Text_1b152e0[];  // the log line for it
extern const char Text_1b14cb8[];  // the path of the links in the answer
extern const char Text_1b15348[];  // the message that the links are missing
extern const char Text_1b15380[];  // the log line for it
extern const char Text_1b153f8[];  // the key of deviceCode
extern const char Text_1b15408[];  // the key of userCode
extern const char Text_1af60f0[];  // the key of status
extern const char Text_1b15418[];  // the message that status is missing
extern const char Text_1b15450[];  // the key of expiresAt
extern const char Text_1b15460[];  // the key of createdAt
extern const char Text_1b15470[];  // the key of verification
extern const char Text_1b15488[];  // the key of verificationFull
extern const char Text_1987fe8[];  // the name of Completed
extern const char Text_1908588[];  // the name of Created
extern const char Text_1b14ca8[];  // the name of Pending
extern const char Text_1b14cb0[];  // the name of Expired
extern const char Text_184057c[];  // the name of Failed
}

// Fills a_value in from the JSON answer.
void ConvertDeviceAuthenticationResponse_142ebb0(void* a_json, DeviceAuthentication_13b9230* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x142ebb0
