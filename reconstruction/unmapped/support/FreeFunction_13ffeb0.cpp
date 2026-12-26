// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13ffeb0 ConvertGetUploadStatusResponse_13ffeb0
// CI hash: 0x13ffeb0 ?ConvertGetUploadStatusResponse_13ffeb0@@YAXPEAXPEAVUploadStatus_135c940@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_13ffeb0.h"

#include "FreeFunction_13ed6a0.h"

// Reads the fields one after another and stops at the first that cannot be read. A field that is read with ReadOptional may be missing.
void ConvertGetUploadStatusResponse_13ffeb0(void* a_json, UploadStatus_135c940* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader lists = { Text_1b0f390, a_json, a_state, a_message };
    JsonReader texts = { Text_1b0f390, a_json, a_state, a_message };
    JsonReader numbers = { Text_1b0f390, a_json, a_state, a_message };
    JsonReader times = { Text_1b0f390, a_json, a_state, a_message };
    JsonReader statuses = { Text_1b0f390, a_json, a_state, a_message };
    a_state->code = 0;
    if (!JsonFieldExtractors1::Wrap13edc60(&texts, Text_1af2648, &a_value->uploadID, false, false) ||
        !JsonFieldExtractors1::Wrap13ee900(&texts, Text_1b0f3b0, &a_value->uploadType, false, false)) {
        return;
    }
    ReadOptional(a_json, Text_1b0f3c0, &DecodeText_13f07a0, &a_value->uploadError);
    if (!JsonFieldExtractors1::Wrap13ee900(&texts, Text_18eee68, &a_value->fileName, false, false) ||
        !JsonFieldExtractors1::Wrap13ee180(&texts, Text_1af8cb8, &a_value->slotName, false, false) ||
        !ReadHardwarePlatforms_13e9450(&lists, Text_1af2d08, &ConvertHardwarePlatforms_1400330, &a_value->hardwarePlatforms, false, false) ||
        !JsonFieldExtractors1::Wrap13ee540(&texts, Text_1aed5f8, &a_value->contentID, false, false) ||
        !JsonFieldExtractors1::Wrap13ee540(&texts, Text_1af2d48, &a_value->noteID, false, false) ||
        !ReadDate_1448540(&times, Text_1b0f3d0, &a_value->startTime, false) ||
        !ReadUnsigned_1448b90(&numbers, Text_1b0f3d8, &a_value->uploadSize, false, false) ||
        !ReadUnsigned_1448b90(&numbers, Text_1b0f3e8, &a_value->partsTotal, false, false)) {
        return;
    }
    Function13ed6a0(&statuses, Text_1b0f3f8, &ParseUploadStatus_1401e80, &a_value->uploadStatus, false);
}
