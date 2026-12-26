// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// EmailAddressRequest13bd280: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13bd880: GUESS(low) STANDIN; what the request asks for
// g_name1b04048, g_ptr20d6110: GUESS(low); texts of the image, named by address
// a_callback, a_session: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "WebRequest_1353b50.h"

struct Reply13bd880;  // its WebRequest has Prepare at 0x13bd880

extern const char g_name1b04048[];  // external: 0x1b04048, the name of a value
extern const char* g_ptr20d6110;  // external: 0x20d6110, the address of a path

// Asks for the address of the account.
class EmailAddressRequest13bd280 : public WebRequest<Reply13bd880>
{
public:
    EmailAddressRequest13bd280(std::shared_ptr<Session> a_session, RequestCallback<Reply13bd880>&& a_callback);  // compared: 0x13bd280
    ~EmailAddressRequest13bd280() override;  // 00
};
