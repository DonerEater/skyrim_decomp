// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// RetrieveAccountRequest1436220: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply1436640: GUESS(low) STANDIN; what the request asks for
// g_name1afaa60, g_name1b03b68, g_name1b16250, g_path1b16528: GUESS(low); texts of the image, named by address
// a_agent, a_callback, a_token: GUESS(low)
// ServiceToken1436220, service, token: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "WebRequest_1353b50.h"

struct Reply1436640;  // its WebRequest has Prepare at 0x1436640

extern const char g_name1afaa60[];  // external: 0x1afaa60, the name of a value
extern const char g_name1b03b68[];  // external: 0x1b03b68, the name of a value
extern const char g_name1b16250[];  // external: 0x1b16250, the name of a value
extern const char g_path1b16528[];  // external: 0x1b16528, a part of a path

// The token; how long it can be is not known.
struct ServiceToken1436220
{
    std::uint64_t          unk00;    // 00
    std::uint32_t          service;  // 08
    InlineText<char, 0x40> token;    // 10
};

// Asks for the account that belongs to a token of an outside service.
class RetrieveAccountRequest1436220 : public WebRequest<Reply1436640>
{
public:
    RetrieveAccountRequest1436220(const ServiceToken1436220& a_token, const char* a_agent, RequestCallback<Reply1436640>&& a_callback);  // compared: 0x1436220
    ~RetrieveAccountRequest1436220() override;  // 00
};
