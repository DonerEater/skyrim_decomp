// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14546b0 ConvertBundlePreviewPrice_14546b0
// CI hash: 0x14546b0 ?ConvertBundlePreviewPrice_14546b0@@YAXPEAXPEAVBundlePreviewPrice_14546b0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_14546b0.h"

// Reads the ids and the amount, which have to be there, and then the other fields. An unknown kind of sale is an error.
void ConvertBundlePreviewPrice_14546b0(void* a_json, BundlePreviewPrice_14546b0* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    a_state->code = 0;
    JsonReader times = { Text_1b1a448, a_json, a_state, a_message };
    JsonReader saleTypes = { Text_1b1a448, a_json, a_state, a_message };
    JsonReader amounts = { Text_1b1a448, a_json, a_state, a_message };
    if (!ReadID(Text_1b1a448, a_json, a_state, a_message, Text_1b0fb60, &a_value->catalogItemID, false, false) ||
        !ReadID(Text_1b1a448, a_json, a_state, a_message, Text_1b010e0, &a_value->currencyID, false, false) ||
        !ReadUnsigned_1448b90(&amounts, Text_1b02000, &a_value->amount, false, false)) {
        return;
    }
    ReadID(Text_1b1a448, a_json, a_state, a_message, Text_1afa840, &a_value->priceID, true, true);
    ReadOptional(a_json, Text_1b19364, &DecodeText_1439170, &a_value->tag);
    ReadTime_1447fc0(&times, Text_1b19730, &a_value->startTime, true, true);
    ReadTime_1447fc0(&times, Text_1b19740, &a_value->endTime, true, true);
    std::uint64_t saleType = 0;
    ReadUnsigned_14488d0(&saleTypes, Text_1b19700, &saleType, true);
    if (saleType >= kSaleTypeCount_14546b0) {
        a_state->code = kInvalidError;
        return;
    }
    a_value->saleType = saleType;
}
