// Source exposure: mixed (the pinned image listing and the texts it points to; the included ServiceRequest_13b0ab0.h and what it includes; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing, after this project's unit unmapped/support/RefreshSessionRequest1413ff0; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1437000 LoginRequest1437000::LoginRequest1437000
// CI hash: 0x1437000 ??0LoginRequest1437000@@QEAA@V?$shared_ptr@UState1305850@@@std@@PEBD1AEAUResponseHolder@@@Z
// 0x14378b0 GameAccountLoginRequest14378b0::GameAccountLoginRequest14378b0
// CI hash: 0x14378b0 ??0GameAccountLoginRequest14378b0@@QEAA@V?$shared_ptr@UState1305850@@@std@@PEBD1AEAUResponseHolder@@@Z
// Adapted bodies: none.
#include "LoginRequest1437000.h"

// Writes the two values and the language as the request's JSON text. guess: the names given first are those that stay out of the logs.
LoginRequest1437000::LoginRequest1437000(SessionPointer1437000 a_session, const char* a_userName, const char* a_password, ResponseHolder& a_response) :
    SessionRequest1437000(Text_1b1688c, false, a_response, kPathPrefixId)
{
    AddQuotedName(Text_1b04038);
    AddQuotedName(Text_1a29988);
    Function13d70e0(GetSessionValue1305380(a_session.get()));
    BeginJsonObject(&body);
    AddJsonText(&body, Text_1b04038, a_userName);
    AddJsonText(&body, Text_1a29988, a_password);
    AddJsonText(&body, Text_1a398c0, GetLanguage1437000(a_session.get()));
    EndJsonObject(&body);
}

// Writes the two values and the language as the request's JSON text. guess: the names given first are those that stay out of the logs.
GameAccountLoginRequest14378b0::GameAccountLoginRequest14378b0(SessionPointer1437000 a_session, const char* a_userName, const char* a_password, ResponseHolder& a_response) :
    SessionRequest1437000(Text_1b16bf0, false, a_response, kPathPrefixId)
{
    AddQuotedName(Text_1b04038);
    AddQuotedName(Text_1a29988);
    Function13d70e0(GetSessionValue1305380(a_session.get()));
    BeginJsonObject(&body);
    AddJsonText(&body, Text_1b04038, a_userName);
    AddJsonText(&body, Text_1a29988, a_password);
    AddJsonText(&body, Text_1a398c0, GetLanguage1437000(a_session.get()));
    EndJsonObject(&body);
}
