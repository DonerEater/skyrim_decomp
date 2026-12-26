// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// CreateAccountSessionRequest13c3f20: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13c44d0: GUESS(low) STANDIN; what the request asks for
// g_name1a398c0, g_name1b04038, g_name1b04048, g_name1b06fb0, g_name1b08608, g_name1b08610, g_name1b08628, g_name1b08640, g_name1b08658, g_ptr20d6140: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_session: GUESS(low)
// AccountParams13c3f20, email, username, isAccepted, optional, documents, isOffered: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "QueryArray1406210.h"
#include "WebRequest_1353b50.h"

struct Reply13c44d0;  // its WebRequest has Prepare at 0x13c44d0

extern const char g_name1a398c0[];  // external: 0x1a398c0, the name of a value
extern const char g_name1b04038[];  // external: 0x1b04038, the name of a value
extern const char g_name1b04048[];  // external: 0x1b04048, the name of a value
extern const char g_name1b06fb0[];  // external: 0x1b06fb0, the name of a value
extern const char g_name1b08608[];  // external: 0x1b08608, the name of a value
extern const char g_name1b08610[];  // external: 0x1b08610, the name of a value
extern const char g_name1b08628[];  // external: 0x1b08628, the name of a value
extern const char g_name1b08640[];  // external: 0x1b08640, the name of a value
extern const char g_name1b08658[];  // external: 0x1b08658, the name of a value
extern const char* g_ptr20d6140;  // external: 0x20d6140, the address of a path

// What the caller gives for the request.
struct AccountParams13c3f20
{
    FixedString<0x100>          email;       // 000
    bool                        isAccepted;  // 120
    OptionalValue<bool>         optional;    // 121
    FixedString<0x40>           username;    // 128; empty when it is not told
    RangeList<std::uint32_t, 8> documents;   // 188
    bool                        isOffered;   // 1C8
};
static_assert(offsetof(AccountParams13c3f20, isOffered) == 0x1C8, "AccountParams13c3f20::isOffered offset");

// Asks for a session with the values of an account. guess: it makes a new account.
class CreateAccountSessionRequest13c3f20 : public WebRequest<Reply13c44d0>
{
public:
    CreateAccountSessionRequest13c3f20(std::shared_ptr<Session> a_session, const AccountParams13c3f20& a_params,
        RequestCallback<Reply13c44d0>&& a_callback);  // compared: 0x13c3f20
    ~CreateAccountSessionRequest13c3f20() override;  // 00
};
