// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertGetUploadStatusResponse_13ffeb0: OBSERVED; the messages that the function writes carry its name
// Text_1b0f390, Text_1af2648, Text_1b0f3b0, Text_1b0f3c0, Text_18eee68, Text_1af8cb8, Text_1af2d08, Text_1aed5f8, Text_1af2d48, Text_1b0f3d0, Text_1b0f3d8, Text_1b0f3e8, Text_1b0f3f8, ParseUploadStatus_1401e80: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_13ecab0.h"
#include "GetUploadStatusRequest_135c940.h"
#include "JsonText.h"

// UploadStatus_135c940 comes from GetUploadStatusRequest_135c940.h.

extern "C" {
extern const char Text_1b0f390[];  // the name of the function, for its messages
extern const char Text_1af2648[];  // the key of uploadID
extern const char Text_1b0f3b0[];  // the key of uploadType
extern const char Text_1b0f3c0[];  // the key of uploadError
extern const char Text_18eee68[];  // the key of fileName
extern const char Text_1af8cb8[];  // the key of slotName
extern const char Text_1af2d08[];  // the key of hardwarePlatforms
extern const char Text_1aed5f8[];  // the key of contentID
extern const char Text_1af2d48[];  // the key of noteID
extern const char Text_1b0f3d0[];  // the key of startTime
extern const char Text_1b0f3d8[];  // the key of uploadSize
extern const char Text_1b0f3e8[];  // the key of partsTotal
extern const char Text_1b0f3f8[];  // the key of uploadStatus
}

// Tells which upload status a name stands for.
OptionalValue13ecab0 ParseUploadStatus_1401e80(const char* a_name);

// Fills a_value in from the JSON answer.
void ConvertGetUploadStatusResponse_13ffeb0(void* a_json, UploadStatus_135c940* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x13ffeb0
