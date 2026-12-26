// Source exposure: mixed (the pinned image listing and the texts it points to; the included ServiceRequest_13b0ab0.h and what it includes; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing, after this project's unit unmapped/support/RefreshSessionRequest1413ff0; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// LoginRequest1437000, GameAccountLoginRequest14378b0: GUESS(low) STANDIN; named after the paths that they request
// SessionPointer1437000, GetSessionValue1305380, GetLanguage1437000, a_session, a_userName, a_password, a_response: GUESS(low) STANDIN; what the first argument points to is not known
// Text_1b1688c, Text_1b16bf0, Text_1b04038, Text_1a29988, Text_1a398c0: GUESS(low) STANDIN
// Callee128f360, a_language: GUESS(low) STANDIN; named as in Obj13d4160.h, with the result as the text that it is used as here
// SessionRequest1437000, Function13d70e0, a_value: GUESS(low) STANDIN; Function13d70e0 is named as in unmapped/leaves/Unk13d70e0_13d70e0.h
// State1305850, Function1305850, JsonServiceRequest, ResponseHolder: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstdint>
#include <memory>

#include "FreeFunction_1305850.h"
#include "RefreshSessionRequest1413ff0.h"

extern const char Text_1b1688c[];  // external: 0x1b1688c, the path of the first request
extern const char Text_1b16bf0[];  // external: 0x1b16bf0, the path of the second request
extern const char Text_1b04038[];  // external: 0x1b04038, the name of the first value
extern const char Text_1a29988[];  // external: 0x1a29988, the name of the second value
extern const char Text_1a398c0[];  // external: 0x1a398c0, the name of the third value

using SessionPointer1437000 = std::shared_ptr<State1305850>;

const char* Callee128f360(std::uint32_t a_language);  // callee at 0x128f360

std::uint64_t GetSessionValue1305380(State1305850* a_session);  // callee at 0x1305380

// The text for the language that the session has.
inline const char* GetLanguage1437000(State1305850* a_session)
{
    return Callee128f360(Function1305850(a_session));
}

// A JSON request that keeps a value of the session.
class SessionRequest1437000 : public JsonServiceRequest
{
public:
    using JsonServiceRequest::JsonServiceRequest;

    void Function13d70e0(std::uint64_t a_value);  // callee at 0x13d70e0
};

// Logs in with a name and a password.
class LoginRequest1437000 : public SessionRequest1437000
{
public:
    LoginRequest1437000(SessionPointer1437000 a_session, const char* a_userName, const char* a_password, ResponseHolder& a_response);
    ~LoginRequest1437000() override;  // 00
};

// Does the same for a game account.
class GameAccountLoginRequest14378b0 : public SessionRequest1437000
{
public:
    GameAccountLoginRequest14378b0(SessionPointer1437000 a_session, const char* a_userName, const char* a_password, ResponseHolder& a_response);
    ~GameAccountLoginRequest14378b0() override;  // 00
};
