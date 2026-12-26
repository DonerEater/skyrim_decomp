// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// LoginTokenRequest1414380: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply1414630: GUESS(low) STANDIN; what the request asks for
// g_name1b0f5e0, g_path1b112a0: GUESS(low); texts of the image, named by address
// a_callback, a_session: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "WebRequest_1353b50.h"

struct Reply1414630;  // its WebRequest has Prepare at 0x1414630

extern const char g_name1b0f5e0[];  // external: 0x1b0f5e0, the name of a value
extern const char g_path1b112a0[];  // external: 0x1b112a0, a part of a path

// Asks for a token to log in with.
class LoginTokenRequest1414380 : public WebRequest<Reply1414630>
{
public:
    LoginTokenRequest1414380(std::shared_ptr<Session> a_session, RequestCallback<Reply1414630>&& a_callback);  // compared: 0x1414380
    ~LoginTokenRequest1414380() override;  // 00
};
