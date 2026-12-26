// Source exposure: mixed (the pinned image listing; the declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x142ebb0 ConvertDeviceAuthenticationResponse_142ebb0
// CI hash: 0x142ebb0 ?ConvertDeviceAuthenticationResponse_142ebb0@@YAXPEAXPEAVDeviceAuthentication_13b9230@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// ParseStatus, ReadStatus: GUESS(low) STANDIN; guesses that the original has such helpers
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp); the helpers that tell what a name stands for, from ParseContentClassification_1400950 (reconstruction/unmapped/support/FreeFunction_1400950.cpp).
#include "FreeFunction_142ebb0.h"

#include "FreeFunction_1400950.h"

// Tells which status a name stands for, ignoring case.
inline DeviceStatus_142ebb0 ParseStatus(const char* a_name)
{
    if (CompareNoCase_128eb20(a_name, Text_1987fe8) == 0) {
        return DeviceStatus_142ebb0::Completed;
    }
    if (CompareNoCase_128eb20(a_name, Text_1908588) == 0) {
        return DeviceStatus_142ebb0::Created;
    }
    if (CompareNoCase_128eb20(a_name, Text_1b14ca8) == 0) {
        return DeviceStatus_142ebb0::Pending;
    }
    if (CompareNoCase_128eb20(a_name, Text_1b14cb0) == 0) {
        return DeviceStatus_142ebb0::Expired;
    }
    if (CompareNoCase_128eb20(a_name, Text_184057c) == 0) {
        return DeviceStatus_142ebb0::Failed;
    }
    return DeviceStatus_142ebb0::Unknown;
}

// Reads the status, which is written as a text. A missing one is an error. NOTE: this one is not logged.
inline bool ReadStatus(JsonReader* a_reader, DeviceStatus_142ebb0* a_status, JsonErrorState* a_state, JsonErrorText* a_message)
{
    ServiceText<0x20> name;
    if (!JsonFieldExtractors1::Wrap13ee180(a_reader, Text_1af60f0, &name, false, false)) {
        a_state->code = kMissingError;
        GetBuffer(a_message)->Format(Text_1b15418);
        return false;
    }
    *a_status = ParseStatus(name.Get());
    return true;
}

// Finds the request and the links in the answer, then reads their fields one after another and stops at the first that
// cannot be read. A missing request or missing links are logged as an error.
void ConvertDeviceAuthenticationResponse_142ebb0(void* a_json, DeviceAuthentication_13b9230* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    void* request;
    if (FindJson_13e6bd0(a_json, Text_1b15270, &request) != 0) {
        a_state->code = kMissingError;
        GetBuffer(a_message)->Format(Text_1b15290);
        LogError(Text_1b152e0);
        return;
    }
    void* links;
    if (FindJson_13e6bd0(a_json, Text_1b14cb8, &links) != 0) {
        a_state->code = kMissingError;
        GetBuffer(a_message)->Format(Text_1b15348);
        LogError(Text_1b15380);
        return;
    }
    a_state->code = 0;
    JsonReader linkTexts = { Text_1b153d0, links, a_state, a_message };
    JsonReader texts = { Text_1b153d0, request, a_state, a_message };
    JsonReader times = { Text_1b153d0, request, a_state, a_message };
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1b153f8, &a_value->deviceCode, false, false) ||
        !ReadText_142cf30(&texts, Text_1b15408, &a_value->userCode, false, false) ||
        !ReadStatus(&texts, &a_value->status, a_state, a_message) ||
        !ReadDate_1448540(&times, Text_1b15450, &a_value->expiresAt, false) ||
        !ReadDate_1448540(&times, Text_1b15460, &a_value->createdAt, false) ||
        !JsonFieldExtractors1::Wrap140dca0(&linkTexts, Text_1b15470, &a_value->verification, false, false)) {
        return;
    }
    JsonFieldExtractors1::Wrap140dca0(&linkTexts, Text_1b15488, &a_value->verificationFull, false, false);
}
