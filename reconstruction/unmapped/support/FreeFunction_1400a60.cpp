// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1400a60 ConvertMediaItem_1400a60
// CI hash: 0x1400a60 ?ConvertMediaItem_1400a60@@YAXPEAXPEAVMediaItem_1400a60@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_1400a60.h"

#include "FreeFunction_13eccb0.h"
#include "FreeFunction_13eceb0.h"
#include "FreeFunction_1400950.h"
#include "FreeFunction_1400c90.h"

// Reads the fields one after another and stops at the first that cannot be read. An empty object leaves a_value as it is.
void ConvertMediaItem_1400a60(void* a_json, MediaItem_1400a60* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    a_state->code = 0;
    JsonReader bools = { Text_1b0fae0, a_json, a_state, a_message };
    JsonReader enums = { Text_1b0fae0, a_json, a_state, a_message };
    JsonReader numbers = { Text_1b0fae0, a_json, a_state, a_message };
    JsonReader texts = { Text_1b0fae0, a_json, a_state, a_message };
    JsonReader longNumbers = { Text_1b0fae0, a_json, a_state, a_message };
    if (static_cast<JsonDocument*>(a_json)->valueCount == 0) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1af6ec0, &a_value->mediaID, false, false) ||
        !Function13eccb0(&enums, Text_1af7738, reinterpret_cast<ConvertText13ecab0>(&ParseContentClassification_1400950), &a_value->classification, false) ||
        !Function13eceb0(&enums, Text_1b0faf8, reinterpret_cast<ConvertText13ecab0>(&ParseMediaStatus_1400c90), &a_value->mediaStatus, false) ||
        !JsonFieldExtractors1::Wrap13ee900(&texts, Text_1b0fb08, &a_value->s3Bucket, false, false) ||
        !JsonFieldExtractors1::Wrap13eecc0(&texts, Text_1b0fb14, &a_value->s3Key, false, false) ||
        !JsonFieldExtractors1::Wrap13ef1e0(&texts, Text_18eee68, &a_value->fileName, false, false) ||
        !JsonFieldExtractors1::Wrap13ed8a0(&texts, Text_1b0fb20, &a_value->fileType, false, false) ||
        !ReadInt32_14481a0(&numbers, Text_18448e8, &a_value->width, false, false) ||
        !ReadInt32_14481a0(&numbers, Text_1844928, &a_value->height, false, false) ||
        !ReadInt64_1448370(&longNumbers, Text_1af6eb8, &a_value->order, false, false)) {
        return;
    }
    ReadBool_1447b10(&bools, Text_1af6ff8, &a_value->draftDeleted, false, false);
}
