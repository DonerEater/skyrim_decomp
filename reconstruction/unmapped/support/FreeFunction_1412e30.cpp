// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1412e30 ConvertDownloadData_1412e30
// CI hash: 0x1412e30 ?ConvertDownloadData_1412e30@@YAXPEAXPEAVDownloadData_1412e30@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_1412e30.h"

// Reads the fields one after another and stops at the first that cannot be read. The size may also be written with a fraction, which is cut off.
void ConvertDownloadData_1412e30(void* a_json, DownloadData_1412e30* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader sizes = { Text_1b10e58, a_json, a_state, a_message };
    JsonReader fractions = { Text_1b10e58, a_json, a_state, a_message };
    JsonReader texts = { Text_1b10e58, a_json, a_state, a_message };
    JsonReader times = { Text_1b10e58, a_json, a_state, a_message };
    if (!JsonFieldExtractors1::Wrap14066f0(&texts, Text_1b10e70, &a_value->checksum, false, false) ||
        !JsonFieldExtractors1::Wrap14066f0(&texts, Text_1b10e80, &a_value->lastUpdated, false, false) ||
        !ReadTime_1447fc0(&times, Text_1b0f708, &a_value->createTime, false, false) ||
        !ReadTime_1447fc0(&times, Text_1b0f710, &a_value->updateTime, false, false)) {
        return;
    }
    if (!ReadUnsigned_1448b90(&sizes, Text_1842b6c, &a_value->size, true, false)) {
        double size = 0;
        if (!ReadDouble_1447ce0(&fractions, Text_1842b6c, &size, false, false)) {
            return;
        }
        a_value->size = static_cast<std::uint64_t>(size);
    }
    a_state->code = 0;
}
