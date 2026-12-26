// Source exposure: mixed (this project's unit for 0x1437000; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// LinkAccountRequest_1437200: GUESS(low) STANDIN
// Text_1b16948, Text_1b16a10, GetSessionToken1305590, a_session, a_target, a_sessionId, a_response, SetTargetValue13d70d0, a_value, SetSessionId13d4890, get: GUESS(low)
// SessionRequest1437000, SessionPointer1437000, State1305850, ResponseHolder, AddQuotedName, Function13d70e0, GetSessionValue1305380, BeginJsonObject, AddJsonText, EndJsonObject, kPathPrefixId, body, unk23040: from the included headers, labelled there
#pragma once

#include "LoginRequest1437000.h"

#include <cstdint>

extern const char Text_1b16948[];  // data at 0x1b16948, the path of the request
extern const char Text_1b16a10[];  // data at 0x1b16a10, the name of the value sent

const char* GetSessionToken1305590(State1305850* a_session);  // callee at 0x1305590

// Links a game account to the account of another session.
class LinkAccountRequest_1437200 : public SessionRequest1437000
{
public:
    LinkAccountRequest_1437200(SessionPointer1437000 a_session, SessionPointer1437000 a_target, const char* a_sessionId, ResponseHolder& a_response);  // compared: 0x1437200
    ~LinkAccountRequest_1437200() override;  // 00

    void SetTargetValue13d70d0(std::uint64_t a_value);  // callee at 0x13d70d0
    void SetSessionId13d4890(const char* a_sessionId);  // callee at 0x13d4890
};
