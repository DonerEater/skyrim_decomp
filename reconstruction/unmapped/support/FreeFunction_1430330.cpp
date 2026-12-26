// Source exposure: mixed (the pinned image listing; the declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1430330 CreateTwitchAccountData_1430330
// CI hash: 0x1430330 ?CreateTwitchAccountData_1430330@@YA?AV?$ObjectOwner@VTwitchAccount_1430330@@@@PEAXPEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Adapted bodies: none.
#include "FreeFunction_1430330.h"

// Finds the player's account at the streaming service in the JSON answer and copies it. Without an account in the answer
// there is no object; without a complete sign-in at the service the object says that nothing is there.
ObjectOwner<TwitchAccount_1430330> CreateTwitchAccountData_1430330(void* a_json, JsonErrorState* a_state, JsonErrorText* a_message)
{
    a_state->code = 0;
    void* account;
    if (FindJson_13e6bd0(a_json, Text_1b04098, &account) != 0) {
        a_state->code = kMissingError;
        SetText(*reinterpret_cast<FixedText<0x200>*>(a_message), Text_1b040a0);
        LogError(Text_1b151b0);
        return ObjectOwner<TwitchAccount_1430330>();
    }
    ObjectOwner<TwitchAccount_1430330> value = MakeOwned<TwitchAccount_1430330>(&Function13bd0f0);
    value->isThere = true;
    void* signIns;
    if (FindJson_13e6bd0(account, Text_1b14d70, &signIns) != 0) {
        value->isThere = false;
        return value;
    }
    void* service;
    if (FindJson_13e6bd0(signIns, Text_1b151f4, &service) != 0) {
        value->isThere = false;
        return value;
    }
    JsonText accountID;
    if (FindText_13e71d0(service, Text_1b14d80, &accountID) != 0) {
        value->isThere = false;
        return value;
    }
    JsonText userName;
    if (FindText_13e71d0(service, Text_1b14d98, &userName) != 0) {
        value->isThere = false;
        return value;
    }
    JsonText email;
    if (FindText_13e71d0(service, Text_1b04058, &email) != 0) {
        value->isThere = false;
        return value;
    }
    DecodeText_13bf730(accountID.Get(), &value->accountID);
    DecodeText_13f07a0(userName.Get(), &value->userName);
    DecodeText_142d110(email.Get(), &value->email);
    return value;
}
