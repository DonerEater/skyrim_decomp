// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1454310 ConvertBundlePreviewBundleItem_1454310
// CI hash: 0x1454310 ?ConvertBundlePreviewBundleItem_1454310@@YAXPEAXPEAVBundlePreviewBundleItem_1454310@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_1454310.h"

// Reads the fields one after another and stops at the first that cannot be read.
void ConvertBundlePreviewBundleItem_1454310(void* a_json, BundlePreviewBundleItem_1454310* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader lists = { Text_1b1a3f8, a_json, a_state, a_message };
    JsonReader bools = { Text_1b1a3f8, a_json, a_state, a_message };
    JsonReader prices = { Text_1b1a3f8, a_json, a_state, a_message };
    JsonReader texts = { Text_1b1a3f8, a_json, a_state, a_message };
    a_state->code = 0;
    if (!ReadBool_1447b10(&bools, Text_1b1a350, &a_value->owned, false, false) ||
        !ReadID(Text_1b1a3f8, a_json, a_state, a_message, Text_1b0fb60, &a_value->catalogItemID, false, false) ||
        !JsonFieldExtractors1::Wrap14066f0(&texts, Text_1afa898, &a_value->catalogItemExternalID, false, false) ||
        !ReadPrice_144e550(&prices, Text_1b1a358, &ConvertBundlePreviewPrice_14546b0, &a_value->calculatedPrice) ||
        !ReadPrice_144e550(&prices, Text_1b1a370, &ConvertBundlePreviewPrice_14546b0, &a_value->basePrice) ||
        !ReadFulfillments_144d3d0(&lists, Text_1b1a418, &ConvertBundlePreviewBundleItemFulfillment_14544c0, &a_value->ineligibleFulfillments, false, false)) {
        return;
    }
    ReadFulfillments_144d3d0(&lists, Text_1b1a430, &ConvertBundlePreviewBundleItemFulfillment_14544c0, &a_value->eligibleFulfillments, false, false);
}
