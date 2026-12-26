// Source exposure: mixed (the pinned image listing; the declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14786a0 ConvertItem_14786a0
// CI hash: 0x14786a0 ?ConvertItem_14786a0@@YAXPEAXPEAVFulfillmentItem_14786a0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// ReadType: GUESS(low) STANDIN; a guess that the original has such a helper
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_14786a0.h"

#include "FreeFunction_1400950.h"

// Tells whether the type of the item is that of a currency that expires. A type that is missing is an error.
inline void ReadType(JsonReader* a_reader, bool* a_isExpiringCurrency)
{
    *a_isExpiringCurrency = false;
    ServiceText<0x64> type;
    if (ReadText_1477a50(a_reader, Text_19739bc, &type, false, false) && CompareNoCase_128eb20(type.Get(), Text_1b1ec78) == 0) {
        *a_isExpiringCurrency = true;
    }
}

// Reads the fields one after another and stops at the first that cannot be read; then come the details.
// NOTE: they are also read when the type could not be.
void ConvertItem_14786a0(void* a_json, FulfillmentItem_14786a0* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader numbers = { Text_1b170b0, a_json, a_state, a_message };
    JsonReader flags = { Text_1b170b0, a_json, a_state, a_message };
    JsonReader texts = { Text_1b170b0, a_json, a_state, a_message };
    JsonReader priorities = { Text_1b170b0, a_json, a_state, a_message };
    a_state->code = 0;
    if (!ReadID(Text_1b170b0, a_json, a_state, a_message, Text_1b1a3b0, &a_value->fulfillmentID, false, false) ||
        !ReadText_144ea40(&texts, Text_1b1a3d0, &a_value->deliverableID, false, false) ||
        !ReadBool_1448430(&flags, Text_1b1a3c0, &a_value->repeatable, false) ||
        !ReadInt64_1448370(&numbers, Text_1b171a0, &a_value->quantity, false, false)) {
        return;
    }
    std::uint64_t priority;
    if (ReadUnsigned_1448b90(&priorities, Text_1b1a3e0, &priority, true, true)) {
        a_value->displayPriority = priority;
    }
    ReadType(&texts, &a_value->isExpiringCurrency);
    ConvertDetails_1478170(a_json, &a_value->details, a_state, a_message);
}
