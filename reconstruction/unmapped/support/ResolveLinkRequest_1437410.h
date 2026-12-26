// Source exposure: mixed (this project's unit for 0x1437200; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from unmapped/support/LinkAccountRequest_1437200.cpp, checked against the pinned image listing.
// ResolveLinkRequest_1437410, ResolveExternalLinkRequest_1437660: GUESS(low) STANDIN
// Text_1b16a28, Text_1b16af8, Text_1b16b08, Text_1b16b18, a_session, a_selected, a_rejected, a_response, SetRejectedValue13d70d0, SetOwnValue13d70c0, a_value: GUESS(low)
// GetSessionToken1305590: from unmapped/support/LinkAccountRequest_1437200.h, labelled there
// SessionRequest1437000, SessionPointer1437000, State1305850, ResponseHolder, Function13d70e0, GetSessionValue1305380, BeginJsonObject, AddJsonText, EndJsonObject, kPathPrefixId, body: from the included headers, labelled there
// Adapted bodies: the constructors of the source file, from LinkAccountRequest_1437200.cpp of this project, no outside source.
#pragma once

#include "LinkAccountRequest_1437200.h"

#include <cstdint>

extern const char Text_1b16a28[];  // data at 0x1b16a28, the path of the first request
extern const char Text_1b16af8[];  // data at 0x1b16af8, the name of the token kept
extern const char Text_1b16b08[];  // data at 0x1b16b08, the name of the token given up
extern const char Text_1b16b18[];  // data at 0x1b16b18, the path of the second request

// Settles a game account link between two sessions.
class ResolveLinkRequest_1437410 : public SessionRequest1437000
{
public:
    ResolveLinkRequest_1437410(SessionPointer1437000 a_session, SessionPointer1437000 a_selected, SessionPointer1437000 a_rejected, ResponseHolder& a_response);  // compared: 0x1437410
    ~ResolveLinkRequest_1437410() override;  // 00

    void SetRejectedValue13d70d0(std::uint64_t a_value);  // callee at 0x13d70d0
    void SetOwnValue13d70c0(std::uint64_t a_value);       // callee at 0x13d70c0
};

// Settles an external account link between two sessions.
class ResolveExternalLinkRequest_1437660 : public SessionRequest1437000
{
public:
    ResolveExternalLinkRequest_1437660(SessionPointer1437000 a_session, SessionPointer1437000 a_selected, SessionPointer1437000 a_rejected, ResponseHolder& a_response);  // compared: 0x1437660
    ~ResolveExternalLinkRequest_1437660() override;  // 00

    void SetRejectedValue13d70d0(std::uint64_t a_value);  // callee at 0x13d70d0
    void SetOwnValue13d70c0(std::uint64_t a_value);       // callee at 0x13d70c0
};
