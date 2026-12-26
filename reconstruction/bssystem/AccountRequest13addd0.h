// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// AccountRequest13addd0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13ae2a0: GUESS(low) STANDIN; what the request asks for
// g_name18eece4, g_name1b03ff8, g_name1b04008, g_name1b04018, g_name1b04028, g_name1b04038, g_name1b04048, g_name1b04058, g_name1b04068, g_name1b04080, g_ptr20d6090: GUESS(low); texts of the image, named by address
// a_callback, a_session: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "WebRequest_1353b50.h"

struct Reply13ae2a0;  // its WebRequest has Prepare at 0x13ae2a0

extern const char g_name18eece4[];  // external: 0x18eece4, the name of a value
extern const char g_name1b03ff8[];  // external: 0x1b03ff8, the name of a value
extern const char g_name1b04008[];  // external: 0x1b04008, the name of a value
extern const char g_name1b04018[];  // external: 0x1b04018, the name of a value
extern const char g_name1b04028[];  // external: 0x1b04028, the name of a value
extern const char g_name1b04038[];  // external: 0x1b04038, the name of a value
extern const char g_name1b04048[];  // external: 0x1b04048, the name of a value
extern const char g_name1b04058[];  // external: 0x1b04058, the name of a value
extern const char g_name1b04068[];  // external: 0x1b04068, the name of a value
extern const char g_name1b04080[];  // external: 0x1b04080, the name of a value
extern const char* g_ptr20d6090;  // external: 0x20d6090, the address of a path

// Asks for the account of the player.
class AccountRequest13addd0 : public WebRequest<Reply13ae2a0>
{
public:
    AccountRequest13addd0(std::shared_ptr<Session> a_session, RequestCallback<Reply13ae2a0>&& a_callback);  // compared: 0x13addd0
    ~AccountRequest13addd0() override;  // 00
};
