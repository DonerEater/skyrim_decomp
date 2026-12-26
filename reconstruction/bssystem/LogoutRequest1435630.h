// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// LogoutRequest1435630: GUESS(low) STANDIN; named after the path or the values that it sends
// g_name1b06fb0, g_path1b16320: GUESS(low); texts of the image, named by address
// a_callback, a_other, a_session: GUESS(low)
// SessionHolder1435630, SessionToken1435630, session, token, GetSession13056d0, GetToken1305a30, GetText1308c10: GUESS(low) STANDIN; the merged Holder13056d0 and Holder1305a30 have the first two under other names
// InstanceCounted, Counted33513f0: declared and labelled in InstanceCounted.h and InstanceCounted_f8e70.h
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/InstanceCounted_f8e70.h"
#include "WebRequest_1353b50.h"

extern const char g_name1b06fb0[];  // external: 0x1b06fb0, the name of a value
extern const char g_path1b16320[];  // external: 0x1b16320, a part of a path

// Partial view: only the text is asked for.
class SessionToken1435630
{
public:
    const char* GetText1308c10();  // callee at 0x1308c10
};

// Keeps a session and its token alive. guess: the copy that the constructor gets is what ends the session.
class SessionHolder1435630 : public InstanceCounted<Counted33513f0>
{
public:
    SessionHolder1435630(const SessionHolder1435630& a_other);  // declared only; the compiler copies the argument for the callee because of it

    std::shared_ptr<Session>             GetSession13056d0() const;  // callee at 0x13056d0
    std::shared_ptr<SessionToken1435630> GetToken1305a30() const;    // callee at 0x1305a30

    std::shared_ptr<Session>             session;  // 08
    std::shared_ptr<SessionToken1435630> token;    // 18
};

// Ends a session. guess: from its path.
class LogoutRequest1435630 : public WebRequest<Reply1362720>
{
public:
    LogoutRequest1435630(SessionHolder1435630 a_session, RequestCallback<Reply1362720>&& a_callback);  // compared: 0x1435630
    ~LogoutRequest1435630() override;  // 00
};
