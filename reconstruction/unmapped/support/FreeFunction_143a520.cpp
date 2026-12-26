// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x143a520 ConvertConsumeResponse_143a520
// CI hash: 0x143a520 ?ConvertConsumeResponse_143a520@@YAXPEAXPEAVConsumeResponse_143a520@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@_N@Z
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_143a520.h"

// Reads the fields one after another and stops at the first that cannot be read. The date is read twice, as a text and as a time.
void ConvertConsumeResponse_143a520(void* a_json, ConsumeResponse_143a520* a_value, JsonErrorState* a_state, JsonErrorText* a_message, bool a_noDate)
{
    JsonReader bools = { Text_1b17230, a_json, a_state, a_message };
    JsonReader texts = { Text_1b17230, a_json, a_state, a_message };
    JsonReader dates = { Text_1b17230, a_json, a_state, a_message };
    if (!ConvertBaseMapping_143a220(a_json, a_value, a_state, a_message)) {
        return;
    }
    if (!a_noDate) {
        if (!JsonFieldExtractors1::Wrap140d8e0(&texts, Text_1b17248, &a_value->consumptionDate, false, false) ||
            !ReadDate_1448540(&dates, Text_1b17248, &a_value->consumptionTime, false)) {
            return;
        }
    }
    if (!ReadBool_1447b10(&bools, Text_1b17190, &a_value->consumed, false, false) ||
        !JsonFieldExtractors1::Wrap13ee540(&texts, Text_1b0aa80, &a_value->consumptionSource, false, false)) {
        return;
    }
    a_state->code = 0;
}
