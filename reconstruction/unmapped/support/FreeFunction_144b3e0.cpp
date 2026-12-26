// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x144b3e0 ConvertCurrencyInfo_144b3e0
// CI hash: 0x144b3e0 ?ConvertCurrencyInfo_144b3e0@@YAXPEAXPEAVCurrencyInfo_144b3e0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_144b3e0.h"

// Reads the id, which has to be there and must not be negative, and then the texts that there are.
void ConvertCurrencyInfo_144b3e0(void* a_json, CurrencyInfo_144b3e0* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    a_state->code = 0;
    JsonReader numbers = { Text_1b197a8, a_json, a_state, a_message };
    std::int64_t id = 0;
    if (!ReadInt64_1448370(&numbers, Text_1b010e0, &id, false, false)) {
        return;
    }
    if (id < 0) {
        ReportInvalid(a_state, a_message, Text_1b197c0, id);
        return;
    }
    a_value->id = id;
    ReadOptional(a_json, Text_1b19800, &DecodeText_14497c0, &a_value->name);
    ReadOptional(a_json, Text_1b19810, &DecodeText_14497c0, &a_value->type);
    ReadOptional(a_json, Text_1b010f0, &JsonDecode_1406b80, &a_value->externalID);
}
