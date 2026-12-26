// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14544c0 ConvertBundlePreviewBundleItemFulfillment_14544c0
// CI hash: 0x14544c0 ?ConvertBundlePreviewBundleItemFulfillment_14544c0@@YAXPEAXPEAVBundlePreviewBundleItemFulfillment_14544c0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_14544c0.h"

// Reads the fields one after another and stops at the first that cannot be read. The display priority may be missing.
void ConvertBundlePreviewBundleItemFulfillment_14544c0(void* a_json, BundlePreviewBundleItemFulfillment_14544c0* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader bools = { Text_1b1a380, a_json, a_state, a_message };
    JsonReader types = { Text_1b1a380, a_json, a_state, a_message };
    JsonReader optionalBools = { Text_1b1a380, a_json, a_state, a_message };
    JsonReader texts = { Text_1b1a380, a_json, a_state, a_message };
    JsonReader numbers = { Text_1b1a380, a_json, a_state, a_message };
    a_state->code = 0;
    if (!ReadID(Text_1b1a380, a_json, a_state, a_message, Text_1b1a3b0, &a_value->fulfillmentID, false, false) ||
        !ReadID(Text_1b1a380, a_json, a_state, a_message, Text_1b0fb60, &a_value->catalogItemID, false, false) ||
        !ReadBool_1447b10(&bools, Text_1b1a350, &a_value->owned, false, false) ||
        !ReadBool_1448430(&optionalBools, Text_1b1a3c0, &a_value->repeatable, false) ||
        !ParseField144e660(&types, Text_19739bc, &ParseFulfillmentType_14788d0, &a_value->type, false) ||
        !ReadText_144ea40(&texts, Text_1b1a3d0, &a_value->deliverableID, false, false) ||
        !ReadUnsigned_1448b90(&numbers, Text_1b171a0, &a_value->quantity, false, false)) {
        return;
    }
    std::uint64_t displayPriority = 0;
    if (!ReadUnsigned_1448b90(&numbers, Text_1b1a3e0, &displayPriority, true, true)) {
        return;
    }
    a_value->displayPriority = displayPriority;
}
