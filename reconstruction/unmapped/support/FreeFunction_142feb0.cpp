// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x142feb0 ConvertSessionValidateResult_142feb0
// CI hash: 0x142feb0 ?ConvertSessionValidateResult_142feb0@@YAXPEAXPEAVValidSession_13bc6b0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// ReadLanguage, ReadScope: GUESS(low) STANDIN; guesses that the original has such helpers
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_142feb0.h"

// Reads the scope, which is written as a text.
inline bool ReadScope(JsonReader* a_reader, std::int32_t* a_scope)
{
    ServiceText<0x20> name;
    if (JsonFieldExtractors1::Wrap13ee180(a_reader, Text_1b150f8, &name, false, false)) {
        *a_scope = ParseScope_14305f0(name.Get());
        return true;
    }
    return false;
}

// Reads the language, which is written as a text. A missing one counts as unknown.
inline void ReadLanguage(void* a_json, std::int32_t* a_language)
{
    ServiceText<0x20> name;
    JsonText text;
    if (FindText_13e71d0(a_json, Text_1b15100, &text) == 0) {
        JsonDecode_13eff90(text.Get(), &name);
        *a_language = ParseLanguage_1301ba0(name.Get());
    } else {
        *a_language = kUnknownLanguage_1301ba0;
    }
}

// Reads the fields one after another and stops at the first that cannot be read. A field that is
// read with ReadOptional may be missing. A time to refresh that is later than the time to expire is an error.
// NOTE: the result says nothing about an unknown scope.
void ConvertSessionValidateResult_142feb0(void* a_json, ValidSession_13bc6b0* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader texts = { Text_1b150d8, a_json, a_state, a_message };
    JsonReader accounts = { Text_1b150d8, a_json, a_state, a_message };
    JsonReader times = { Text_1b150d8, a_json, a_state, a_message };
    JsonReader spans = { Text_1b150d8, a_json, a_state, a_message };
    a_state->code = 0;
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_18eece4, &a_value->id, false, false) ||
        !JsonFieldExtractors1::Wrap13ee900(&texts, Text_1b04038, &a_value->userName, false, false) ||
        !JsonFieldExtractors1::Wrap13ee900(&texts, Text_1b06fd8, &a_value->applicationID, false, false)) {
        return;
    }
    ReadOptional(a_json, Text_1b06fc0, &DecodeText_13bf730, &a_value->masterAccountID);
    if (!ReadScope(&texts, &a_value->scope)) {
        return;
    }
    ReadLanguage(a_json, &a_value->language);
    if (!ReadExternalAccount_142c680(&accounts, Text_1b03810, &ConvertExternalAccountInfo_142ef70, &a_value->externalAccount) ||
        !ReadDuration_1448790(&spans, Text_1b14cf0, &a_value->timeToExpire, false) ||
        !ReadDuration_1448790(&spans, Text_1b14d00, &a_value->timeToRefresh, false) ||
        !ReadTime_1447fc0(&times, Text_1a34198, &a_value->expirationTime, false, false)) {
        return;
    }
    if (a_value->timeToExpire < a_value->timeToRefresh) {
        SetText(reinterpret_cast<FixedText<0x200>&>(*a_message), Text_1b15108);
        a_state->code = kInvalidError;
        LogError(Text_1b15140);
    }
}
