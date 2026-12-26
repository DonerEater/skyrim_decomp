// Source exposure: mixed (the pinned image listing; the declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x142f070 ConvertExternalAccountInfoResult_142f070
// CI hash: 0x142f070 ?ConvertExternalAccountInfoResult_142f070@@YAXPEAXPEAVExternalAccount_1436760@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// ReadAccountID, ReadAgeGroup, ReadCountry: GUESS(low) STANDIN; guesses that the original has such helpers
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_142f070.h"

#include "FreeFunction_142e620.h"

// Reads the id of the account with a reader of its own.
// guess: a helper of the original.
inline bool ReadAccountID(void* a_json, ExternalAccount_1436760* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader texts = { Text_1b14fb8, a_json, a_state, a_message };
    a_state->code = 0;
    return JsonFieldExtractors1::Wrap14066f0(&texts, Text_1b14fe0, &a_value->accountID, false, false);
}

// Reads the country, which is written as a text, if there is one. An unknown one is an error.
inline void ReadCountry(void* a_json, ExternalAccount_1436760* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    ServiceText<0x40> name;
    JsonText text;
    if (FindText_13e71d0(a_json, Text_1b15058, &text) == 0) {
        DecodeText_13f07a0(text.Get(), &name);
        const std::int32_t country = ParseCountry_13161b0(name.Get());
        if (country == 0) {
            a_state->code = kInvalidError;
            GetBuffer(a_message)->Format(Text_1b15078, name.Get());
            LogMessage(a_message);
        } else {
            a_value->country = country;
        }
    }
}

// Reads the age group, which is written as a text. It is 0 when there is none.
inline void ReadAgeGroup(void* a_json, std::int32_t* a_ageGroup)
{
    *a_ageGroup = 0;
    ServiceText<0x20> name;
    JsonText text;
    if (FindText_13e71d0(a_json, Text_1b150b8, &text) == 0) {
        JsonDecode_13eff90(text.Get(), &name);
        *a_ageGroup = Function142e620(name.Get());
    }
}

// Reads the id, which has to be there, and then the other fields. NOTE: an unknown country does not stop the function.
void ConvertExternalAccountInfoResult_142f070(void* a_json, ExternalAccount_1436760* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    if (!ReadAccountID(a_json, a_value, a_state, a_message)) {
        return;
    }
    ReadOptional(a_json, Text_1b15000, &DecodeText_13f07a0, &a_value->userName);
    ReadOptional(a_json, Text_1b15020, &DecodeText_142d110, &a_value->email);
    ReadOptional(a_json, Text_1b15038, &JsonDecode_1406b80, &a_value->secondaryID);
    ReadCountry(a_json, a_value, a_state, a_message);
    ReadAgeGroup(a_json, &a_value->ageGroup);
    if (a_value->ageGroup == kLinkAgeGroup_142f070) {
        void* links;
        if (FindJson_13e6bd0(a_json, Text_1b14cb8, &links) == 0) {
            ReadOptional(links, Text_1b14cc0, &DecodeText_142d670, &a_value->link);
        }
    }
}
