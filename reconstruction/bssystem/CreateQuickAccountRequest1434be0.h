// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// CreateQuickAccountRequest1434be0: GUESS(low) STANDIN; named after the path that it sends to
// QuickAccountParams1434be0, email, username, isAccepted, optional, documents: GUESS(low) STANDIN; the members are named after the values that they are sent as
// g_name1a398c0, g_name1b04048, g_name1b08608, g_name1b08628, g_name1b08640, g_name1b08658, g_path1b15f30: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_session: GUESS(low)
// AccountsPostRequest145a330, Reply145a690, g_name1b04038: labelled in AccountsPostRequest145a330.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "AccountsPostRequest145a330.h"
#include "QueryArray1406210.h"

extern const char g_name1a398c0[];  // external: 0x1a398c0, the name of a value
extern const char g_name1b04048[];  // external: 0x1b04048, the name of a value
extern const char g_name1b08608[];  // external: 0x1b08608, the name of a value
extern const char g_name1b08628[];  // external: 0x1b08628, the name of a value
extern const char g_name1b08640[];  // external: 0x1b08640, the name of a value
extern const char g_name1b08658[];  // external: 0x1b08658, the name of a value
extern const char g_path1b15f30[];  // external: 0x1b15f30, the path that the request is sent to

// What the caller gives for the request. The first members are those of AccountParams13c3f20 in CreateAccountSessionRequest13c3f20.h;
// the request reads nothing after the documents.
struct QuickAccountParams1434be0
{
    FixedString<0x100>          email;       // 000
    bool                        isAccepted;  // 120
    OptionalValue<bool>         optional;    // 121
    FixedString<0x40>           username;    // 128; empty when it is not told
    RangeList<std::uint32_t, 8> documents;   // 188
};
static_assert(offsetof(QuickAccountParams1434be0, documents) == 0x188, "QuickAccountParams1434be0::documents offset");

// Makes an account from the few values that the caller gives.
class CreateQuickAccountRequest1434be0 : public AccountsPostRequest145a330
{
public:
    CreateQuickAccountRequest1434be0(std::shared_ptr<Session> a_session, const QuickAccountParams1434be0& a_params,
        RequestCallback<Reply145a690>&& a_callback);  // compared: 0x1434be0
    ~CreateQuickAccountRequest1434be0() override;  // 00
};
