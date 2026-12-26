// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1401fe0 ConvertVideoLinkItem_1401fe0
// CI hash: 0x1401fe0 ?ConvertVideoLinkItem_1401fe0@@YAXPEAXPEAVVideoLinkItem_1401fe0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_1401fe0.h"

#include "FreeFunction_13eccb0.h"
#include "FreeFunction_1400950.h"

// Reads the fields one after another and stops at the first that cannot be read. An empty object leaves a_value as it is.
void ConvertVideoLinkItem_1401fe0(void* a_json, VideoLinkItem_1401fe0* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    a_state->code = 0;
    JsonReader texts = { Text_1b0fc88, a_json, a_state, a_message };
    JsonReader bools = { Text_1b0fc88, a_json, a_state, a_message };
    JsonReader enums = { Text_1b0fc88, a_json, a_state, a_message };
    JsonReader longNumbers = { Text_1b0fc88, a_json, a_state, a_message };
    if (static_cast<JsonDocument*>(a_json)->valueCount == 0) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1af6ec0, &a_value->mediaID, false, false) ||
        !Function13eccb0(&enums, Text_1af7738, reinterpret_cast<ConvertText13ecab0>(&ParseContentClassification_1400950), &a_value->classification, false) ||
        !JsonFieldExtractors1::Wrap13ee900(&texts, Text_1b080b0, &a_value->externalID, false, false) ||
        !ReadInt64_1448370(&longNumbers, Text_1af6eb8, &a_value->order, false, false)) {
        return;
    }
    ReadBool_1447b10(&bools, Text_1af6ff8, &a_value->draftDeleted, false, false);
}
