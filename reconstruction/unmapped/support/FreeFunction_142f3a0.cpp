// Source exposure: mixed (the pinned image listing; the declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x142f3a0 ConvertInfoResult_142f3a0
// CI hash: 0x142f3a0 ?ConvertInfoResult_142f3a0@@YAXPEAXPEAVAccountInfo_13ae3c0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// ParseAccountState, ParseAccountType, ReadAccountState, ReadAccountType, ReadAgeGroup, ReadCountry, ReadServiceAccount, SetMissing: GUESS(low) STANDIN; guesses that the original has such helpers
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp); the helpers that tell what a name stands for, from ParseContentClassification_1400950 (reconstruction/unmapped/support/FreeFunction_1400950.cpp).
#include "FreeFunction_142f3a0.h"

#include "FreeFunction_1400950.h"
#include "FreeFunction_142e620.h"
#include "FreeFunction_142f070.h"

// Tells which state a name stands for, ignoring case.
inline AccountState_142f3a0 ParseAccountState(const char* a_name)
{
    if (CompareNoCase_128eb20(a_name, Text_1b14ba0) == 0) {
        return AccountState_142f3a0::Identified;
    }
    if (CompareNoCase_128eb20(a_name, Text_1b14bb0) == 0) {
        return AccountState_142f3a0::Anonymous;
    }
    if (CompareNoCase_128eb20(a_name, Text_1b14bbc) == 0) {
        return AccountState_142f3a0::Merged;
    }
    return CompareNoCase_128eb20(a_name, Text_1b14bc8) == 0 ? AccountState_142f3a0::LinkedAnonymous : AccountState_142f3a0::Unknown;
}

// Tells which type a name stands for, ignoring case.
inline AccountType_142f3a0 ParseAccountType(const char* a_name)
{
    if (CompareNoCase_128eb20(a_name, Text_186886c) == 0) {
        return AccountType_142f3a0::Full;
    }
    return CompareNoCase_128eb20(a_name, Text_1b14be0) == 0 ? AccountType_142f3a0::Limited : AccountType_142f3a0::Unknown;
}

// Records that something is missing. a_text is the message.
inline void SetMissing(JsonErrorState* a_state, JsonErrorText* a_message, const char* a_text)
{
    a_state->code = kMissingError;
    GetBuffer(a_message)->Format(a_text);
}

// Reads the fields of the sign-in at the own service if there is one; returns whether nothing went wrong.
inline bool ReadServiceAccount(void* a_json, AccountInfo_13ae3c0* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    void* signIns;
    void* service;
    if (FindJson_13e6bd0(a_json, Text_1b14d70, &signIns) == 0 && static_cast<JsonDocument*>(signIns)->valueCount > 0 &&
        FindJson_13e6bd0(signIns, Text_1ae84d8, &service) == 0) {
        JsonReader texts = { Text_1b14d58, service, a_state, a_message };
        if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1b14d80, &a_value->serviceAccountID, false, false) ||
            !JsonFieldExtractors1::Wrap13ee900(&texts, Text_1b14d98, &a_value->serviceUserName, false, false) ||
            !JsonFieldExtractors1::Wrap142cb70(&texts, Text_1b04058, &a_value->serviceEmail, false, false)) {
            return false;
        }
    }
    return true;
}

// Reads the country, which is written as a text. A missing one is an error.
inline bool ReadCountry(JsonReader* a_reader, std::int32_t* a_country, JsonErrorState* a_state, JsonErrorText* a_message)
{
    ServiceText<0x20> name;
    if (!JsonFieldExtractors1::Wrap13ee180(a_reader, Text_1b08608, &name, false, false)) {
        SetMissing(a_state, a_message, Text_1b14db0);
        return false;
    }
    *a_country = ParseCountry_13161b0(name.Get());
    return true;
}

// Reads the state of the account, which is written as a text. A missing one is an error.
inline bool ReadAccountState(JsonReader* a_reader, AccountState_142f3a0* a_accountState, JsonErrorState* a_state, JsonErrorText* a_message)
{
    ServiceText<0x20> name;
    if (!JsonFieldExtractors1::Wrap13ee180(a_reader, Text_1b14dd8, &name, false, false)) {
        SetMissing(a_state, a_message, Text_1b14de8);
        return false;
    }
    *a_accountState = ParseAccountState(name.Get());
    return true;
}

// Reads the type of the account, which is written as a text. A missing one is an error, and this one is logged.
inline bool ReadAccountType(JsonReader* a_reader, AccountType_142f3a0* a_accountType, JsonErrorState* a_state, JsonErrorText* a_message)
{
    ServiceText<0x20> name;
    if (!JsonFieldExtractors1::Wrap13ee180(a_reader, Text_1b14ee0, &name, false, false)) {
        SetMissing(a_state, a_message, Text_1b14ef8);
        LogError(Text_1b14f30);
        return false;
    }
    *a_accountType = ParseAccountType(name.Get());
    return true;
}

// Reads the age group, which is written as a text. A missing one is an error.
inline bool ReadAgeGroup(JsonReader* a_reader, std::int32_t* a_ageGroup, JsonErrorState* a_state, JsonErrorText* a_message)
{
    ServiceText<0x20> name;
    if (!JsonFieldExtractors1::Wrap13ee180(a_reader, Text_1b14f78, &name, false, false)) {
        SetMissing(a_state, a_message, Text_1b14f88);
        return false;
    }
    *a_ageGroup = Function142e620(name.Get());
    return true;
}

// Reads the fields one after another and stops at the first that cannot be read. NOTE: only some of the errors are logged.
void ConvertInfoResult_142f3a0(void* a_json, AccountInfo_13ae3c0* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    a_state->code = 0;
    JsonReader texts = { Text_1b14d58, a_json, a_state, a_message };
    JsonReader flags = { Text_1b14d58, a_json, a_state, a_message };
    JsonReader dates = { Text_1b14d58, a_json, a_state, a_message };
    if (!ReadServiceAccount(a_json, a_value, a_state, a_message) ||
        !JsonFieldExtractors1::Wrap13ee540(&texts, Text_18eece4, &a_value->id, false, false) ||
        !JsonFieldExtractors1::Wrap13ee900(&texts, Text_1b04038, &a_value->userName, false, false) ||
        !JsonFieldExtractors1::Wrap13ee900(&texts, Text_1b04018, &a_value->loginUserName, false, false) ||
        !JsonFieldExtractors1::Wrap142cb70(&texts, Text_1b04048, &a_value->emailAddress, false, false) ||
        !ReadCountry(&texts, &a_value->country, a_state, a_message) ||
        !ReadAccountState(&texts, &a_value->accountState, a_state, a_message) ||
        !ReadBool_1447b10(&flags, Text_1b14e18, &a_value->flags.mfaEnabled, false, false) ||
        !ReadBool_1447b10(&flags, Text_1b14e28, &a_value->flags.generatedUserName, false, false) ||
        !ReadBool_1447b10(&flags, Text_1b14e40, &a_value->flags.verified, false, false) ||
        !ReadBool_1447b10(&flags, Text_1b14be0, &a_value->flags.limited, false, false)) {
        return;
    }
    void* status;
    if (FindJson_13e6bd0(a_json, Text_1af60f0, &status) != 0) {
        SetMissing(a_state, a_message, Text_1b14e50);
        LogError(Text_1b14e80);
        return;
    }
    if (!ReadBool_1447b10(&flags, Text_1b14ec0, &a_value->flags.missingLegalDocuments, false, false) ||
        !ReadAccountType(&texts, &a_value->accountType, a_state, a_message) ||
        !ReadDate_1448540(&dates, Text_1908588, &a_value->created, false) ||
        !ReadDate_1448540(&dates, Text_1b07960, &a_value->updated, false)) {
        return;
    }
    ReadAgeGroup(&texts, &a_value->ageGroup, a_state, a_message);
}
