// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13ff420 ConvertContentVersion_13ff420
// CI hash: 0x13ff420 ?ConvertContentVersion_13ff420@@YAXPEAXPEAVContentVersion_13ff420@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// ReadRequired: GUESS(low) STANDIN; a guess that the original has such a helper
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_13ff420.h"

// Reads the fields that have to be there, with readers of its own. Returns false when that stops at an error.
// guess: a helper of the original.
inline bool ReadRequired(void* a_json, ContentVersion_13ff420* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader texts = { Text_1b0f9e8, a_json, a_state, a_message };
    JsonReader numbers = { Text_1b0f9e8, a_json, a_state, a_message };
    return JsonFieldExtractors1::Wrap13ee540(&texts, Text_1aed5f8, &a_value->contentID, false, false) &&
        ReadUnsigned_1448b90(&numbers, Text_1af2d38, &a_value->loadOrder, false, false);
}

// Reads the fields one after another and stops at the first that cannot be read. A field that is read with ReadOptional may be missing.
void ConvertContentVersion_13ff420(void* a_json, ContentVersion_13ff420* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    if (!ReadRequired(a_json, a_value, a_state, a_message)) {
        return;
    }
    ReadOptional(a_json, Text_1b0fa00, &DecodeText_13bf730, &a_value->serverNoteID);
    ReadOptional(a_json, Text_1b0fa10, &DecodeText_13bf730, &a_value->clientNoteID);
}
