// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1454890 ConvertCategory_1454890
// CI hash: 0x1454890 ?ConvertCategory_1454890@@YAXPEAXPEAVCategory_1454890@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// ReadName: GUESS(low) STANDIN; a guess that the original has such a helper
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_1454890.h"

// Reads the name, with a reader of its own. Returns false when that stops at an error.
// guess: a helper of the original.
inline bool ReadName(void* a_json, Category_1454890* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader texts = { Text_1b0f660, a_json, a_state, a_message };
    return JsonFieldExtractors1::Wrap13ee900(&texts, Text_1974148, &a_value->name, false, false);
}

// Reads the name, the texts that there are and then the numbers. A negative number is an error.
void ConvertCategory_1454890(void* a_json, Category_1454890* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    a_state->code = 0;
    JsonReader numbers = { Text_1b0f660, a_json, a_state, a_message };
    if (!ReadName(a_json, a_value, a_state, a_message)) {
        return;
    }
    ReadOptional(a_json, Text_1b1a1e0, &DecodeText_13f07a0, &a_value->alias);
    ReadOptional(a_json, Text_18f48f0, &JsonDecode_1370d90, &a_value->description);
    ReadOptional(a_json, Text_1b1a1e8, &DecodeText_142d110, &a_value->imageURL);
    ReadOptional(a_json, Text_1b1a1f8, &JsonDecode_13eff90, &a_value->imageLabel);
    std::int64_t number;
    if (ReadInt64_1448370(&numbers, Text_1b1a208, &number, true, true)) {
        if (number < 0) {
            ReportInvalid(a_state, a_message, Text_1b1a218, number);
            return;
        }
        a_value->parentID = number;
    }
    if (ReadInt64_1448370(&numbers, Text_1b1a250, &number, true, true)) {
        if (number < 0) {
            ReportInvalid(a_state, a_message, Text_1b1a258, number);
            return;
        }
        a_value->rootID = number;
    }
    if (ReadInt64_1448370(&numbers, Text_1b1a290, &number, true, true)) {
        if (number < 0) {
            ReportInvalid(a_state, a_message, Text_1b1a298, number);
            return;
        }
        a_value->isRoot = number == 1;
    }
    if (!ReadInt64_1448370(&numbers, Text_18eece4, &number, false, false)) {
        return;
    }
    if (number < 0) {
        ReportInvalid(a_state, a_message, Text_1b19778, number);
        return;
    }
    a_value->id = number;
    if (!ReadInt64_1448370(&numbers, Text_1b17b80, &number, false, false)) {
        return;
    }
    if (number < 0) {
        ReportInvalid(a_state, a_message, Text_1b1a2d0, number);
        return;
    }
    a_value->depth = static_cast<std::int32_t>(number);
}
