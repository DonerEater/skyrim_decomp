// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x142fb20 ConvertInternalAuthResult_142fb20
// CI hash: 0x142fb20 ?ConvertInternalAuthResult_142fb20@@YAXPEAXPEAVInternalAuthResult_142fb20@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// ReadRequired: GUESS(low) STANDIN; a guess that the original has such a helper
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_142fb20.h"

// Reads the fields that have to be there, with readers of its own. Returns false when that stops at an error.
// guess: a helper of the original.
inline bool ReadRequired(void* a_json, InternalAuthResult_142fb20* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader texts = { Text_1b14cd0, a_json, a_state, a_message };
    JsonReader types = { Text_1b14cd0, a_json, a_state, a_message };
    JsonReader accounts = { Text_1b14cd0, a_json, a_state, a_message };
    JsonReader spans = { Text_1b14cd0, a_json, a_state, a_message };
    return ReadText_142cd50(&texts, Text_1b06fb0, &a_value->sessionToken, false, false) &&
        JsonFieldExtractors1::Wrap13ee540(&texts, Text_1b06fd8, &a_value->applicationID, false, false) &&
        JsonFieldExtractors1::Wrap13ee540(&texts, Text_1aed6d4, &a_value->buid, false, false) &&
        JsonFieldExtractors1::Wrap13ee900(&texts, Text_1b04038, &a_value->userName, false, false) &&
        ReadDuration_1448790(&spans, Text_1b14cf0, &a_value->timeToExpire, false) &&
        ReadDuration_1448790(&spans, Text_1b14d00, &a_value->timeToRefresh, false) &&
        ParseField142c980(&types, Text_1b14d10, &ParseSessionType_142fe40, &a_value->sessionType, false) &&
        ReadExternalAccount_142c680(&accounts, Text_1b03810, &ConvertExternalAccountInfo_142ef70, &a_value->externalAccount);
}

// Reads the fields one after another and stops at the first that cannot be read. A field that is read with ReadOptional may be missing.
void ConvertInternalAuthResult_142fb20(void* a_json, InternalAuthResult_142fb20* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    a_state->code = 0;
    if (!ReadRequired(a_json, a_value, a_state, a_message)) {
        return;
    }
    if (a_value->sessionType == kSiteSession_142fb20) {
        ReadSiteAddress_14302d0(a_json, &a_value->siteAddress, a_state, a_message);
    }
    ReadOptional(a_json, Text_1b06fc0, &DecodeText_13bf730, &a_value->masterAccountID);
}
