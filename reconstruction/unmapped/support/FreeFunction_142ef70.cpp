// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x142ef70 ConvertExternalAccountInfo_142ef70
// CI hash: 0x142ef70 ?ConvertExternalAccountInfo_142ef70@@YAXPEAXPEAVExternalAccountInfo_142ef70@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// ReadPlatform: GUESS(low) STANDIN; a guess that the original has such a helper
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_142ef70.h"

// Reads the platform with a reader of its own.
// The cast is needed since the merged ParseField142c790 takes a function whose result holds an unsigned number.
// guess: a helper of the original.
inline void ReadPlatform(void* a_json, JsonErrorState* a_state, JsonErrorText* a_message, unsigned* a_platform)
{
    JsonReader platforms = { Text_1b14d20, a_json, a_state, a_message };
    ParseField142c790(&platforms, Text_1b14d40, reinterpret_cast<ParseValue142c980>(&ParseAuthScheme_1309750), a_platform, true);
}

// Reads the fields that there are. NOTE: a platform that is missing or unknown is no error.
void ConvertExternalAccountInfo_142ef70(void* a_json, ExternalAccountInfo_142ef70* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    a_state->code = 0;
    ReadPlatform(a_json, a_state, a_message, &a_value->platform);
    ReadOptional(a_json, Text_1b03828, &DecodeText_13f07a0, &a_value->userName);
    ReadOptional(a_json, Text_1b04068, &DecodeText_142d3c0, &a_value->accountID);
    ReadOptional(a_json, Text_1b04080, &DecodeText_13bf730, &a_value->secondaryID);
}
