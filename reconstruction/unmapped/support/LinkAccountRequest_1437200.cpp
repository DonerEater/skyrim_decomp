// Source exposure: mixed (this project's unit for 0x1437000; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x1437200 LinkAccountRequest_1437200::LinkAccountRequest_1437200
// CI hash: 0x1437200 ??0LinkAccountRequest_1437200@@QEAA@V?$shared_ptr@UState1305850@@@std@@0PEBDAEAUResponseHolder@@@Z
#include "LinkAccountRequest_1437200.h"

// Sends the token of the target session, with the values of both sessions.
LinkAccountRequest_1437200::LinkAccountRequest_1437200(SessionPointer1437000 a_session, SessionPointer1437000 a_target, const char* a_sessionId, ResponseHolder& a_response) :
    SessionRequest1437000(Text_1b16948, false, a_response, kPathPrefixId)
{
    AddQuotedName(Text_1b16a10);
    Function13d70e0(GetSessionValue1305380(a_session.get()));
    SetTargetValue13d70d0(GetSessionValue1305380(a_target.get()));
    unk23040 = true;
    SetSessionId13d4890(a_sessionId);
    BeginJsonObject(&body);
    AddJsonText(&body, Text_1b16a10, GetSessionToken1305590(a_target.get()));
    EndJsonObject(&body);
}
