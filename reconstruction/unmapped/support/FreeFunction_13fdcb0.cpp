// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13fdcb0 ConvertCategoryCount_13fdcb0
// CI hash: 0x13fdcb0 ?ConvertCategoryCount_13fdcb0@@YAXPEAXPEAVCategoryCount_13fdcb0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// ReadName: GUESS(low) STANDIN; a guess that the original has such a helper
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_13fdcb0.h"

// Reads the name with a reader of its own.
// guess: a helper of the original.
inline bool ReadName(void* a_json, JsonErrorState* a_state, JsonErrorText* a_message, void* a_name)
{
    JsonReader texts = { Text_1b0f670, a_json, a_state, a_message };
    return ReadText_13eeea0(&texts, Text_1974148, a_name, false, false);
}

// Reads the name, which has to be there. Both counts stay zero without the object that holds them.
void ConvertCategoryCount_13fdcb0(void* a_json, CategoryCount_13fdcb0* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    a_state->code = 0;
    if (!ReadName(a_json, a_state, a_message, &a_value->name)) {
        return;
    }
    a_value->contentCount = 0;
    a_value->collectionsCount = 0;
    void* counts = nullptr;
    if (FindJson_13e6bd0(a_json, Text_1b0f688, &counts) == 0) {
        JsonReader numbers = { Text_1b0f670, counts, a_state, a_message };
        if (ReadUnsigned_1448b90(&numbers, Text_1b0f698, &a_value->contentCount, false, false)) {
            ReadUnsigned_1448b90(&numbers, Text_1b0f6a8, &a_value->collectionsCount, false, false);
        }
    }
}
