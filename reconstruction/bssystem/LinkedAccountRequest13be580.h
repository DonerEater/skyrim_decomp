// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// LinkedAccountRequest13be580: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13b8930: GUESS(low) STANDIN; what the request asks for
// g_name1b04048, g_name1b04058, g_ptr20d6120: GUESS(low); texts of the image, named by address
// a_callback, a_service, a_session: GUESS(low)
// service: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "WebRequest_1353b50.h"

struct Reply13b8930;  // its WebRequest has Prepare at 0x13b8930

extern const char g_name1b04048[];  // external: 0x1b04048, the name of a value
extern const char g_name1b04058[];  // external: 0x1b04058, the name of a value
extern const char* g_ptr20d6120;  // external: 0x20d6120, the address of a path

// Asks for the account that belongs to an outside service.
class LinkedAccountRequest13be580 : public WebRequest<Reply13b8930>
{
public:
    LinkedAccountRequest13be580(std::shared_ptr<Session> a_session, const std::uint32_t& a_service, RequestCallback<Reply13b8930>&& a_callback);  // compared: 0x13be580
    ~LinkedAccountRequest13be580() override;  // 00

    std::uint32_t service;  // 23040
};
