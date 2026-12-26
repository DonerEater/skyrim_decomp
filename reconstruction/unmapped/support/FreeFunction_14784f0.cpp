// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14784f0 ConvertEntitlement_14784f0
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp); ReadId_14784f0 follows ReadID in the included JsonText.h, with the reader for signed numbers.
#include "FreeFunction_14784f0.h"

// Reads an id with a reader of its own.
inline bool ReadId_14784f0(void* a_json, const char* a_key, std::int64_t* a_id, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader ids = { Text_1b171c0, a_json, a_state, a_message };
    return ReadInt64_1448370(&ids, a_key, a_id, false, false);
}

// Reads the fields one after another and stops at the first that cannot be read. The last two may be missing.
void ConvertEntitlement_14784f0(void* a_json, Entitlement_14784f0* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader bools = { Text_1b171c0, a_json, a_state, a_message };
    JsonReader statuses = { Text_1b171c0, a_json, a_state, a_message };
    JsonReader texts = { Text_1b171c0, a_json, a_state, a_message };
    a_state->code = 0;
    if (!ReadId_14784f0(a_json, Text_18eece4, &a_value->id, a_state, a_message) ||
        !ParseField1438460(&statuses, Text_1af60f0, &ParseStatus_14732e0, &a_value->status, false) ||
        !ReadName_14389a0(&texts, Text_1974148, &a_value->name, false, false) ||
        !ReadBool_1447b10(&bools, Text_1b17180, &a_value->stackable, false, false) ||
        !ReadBool_1447b10(&bools, Text_1b17170, &a_value->consumable, false, false) ||
        !JsonFieldExtractors1::Wrap13ee540(&texts, Text_1b1ec90, &a_value->categoryName, false, false)) {
        return;
    }
    ReadOptional(a_json, Text_1b196a8, &JsonDecode_1406b80, &a_value->businessID);
    JsonText13ede40::ReadField(&texts, Text_1b1a158, &a_value->inGameID, true, true);
}
