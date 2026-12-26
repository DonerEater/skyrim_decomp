// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x145b0a0 ConvertSystemModel_145b0a0
// CI hash: 0x145b0a0 ?ConvertSystemModel_145b0a0@@YAXPEAXPEAVSystemModel_145b0a0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_145b0a0.h"

// Reads the fields one after another and stops at the first that cannot be read. A negative id is an error. NOTE: a larger id than 16 bits hold is cut off without an error.
void ConvertSystemModel_145b0a0(void* a_json, SystemModel_145b0a0* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader numbers = { Text_1b1aae0, a_json, a_state, a_message };
    JsonReader texts = { Text_1b1aae0, a_json, a_state, a_message };
    std::int32_t id;
    if (!ReadInt32_14481a0(&numbers, Text_18eece4, &id, false, false)) {
        return;
    }
    if (id < 0) {
        ReportInvalid(a_state, a_message, Text_1b1aaf8, id);
        return;
    }
    a_value->id = static_cast<std::int16_t>(id);
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1974148, &a_value->name, false, false) ||
        !JsonFieldExtractors1::Wrap13ee900(&texts, Text_18f48f0, &a_value->description, false, false)) {
        return;
    }
    a_state->code = 0;
}
