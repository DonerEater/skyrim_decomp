// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ReplyError::Set from FixedText::Set in reconstruction/unmapped/support/ServiceRequest.h:92
// SessionTelemetryEventRequest13811a0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply1381ab0: GUESS(low) STANDIN; what the request asks for
// g_name1905a90, g_name1aed5d8, g_name1aed5e8, g_name1aed6c8, g_name1aed6d4, g_name1afd190, g_msg1afd1d8, g_name1afd200, g_text1afd210, g_ptr20d6008: GUESS(low); texts of the image, named by address
// a_callback, a_data, a_eventType, a_platform, a_reason, a_sessionId, a_tag, a_text, a_time, a_unk1, a_unk2: GUESS(low)
// WriteEvent12f5900: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "TelemetryEventRequest1380f00.h"
#include "WebRequest_1353b50.h"

struct Reply1381ab0;  // its WebRequest has Prepare at 0x1381ab0

extern const char g_name1905a90[];  // external: 0x1905a90, the name of a value
extern const char g_name1aed5d8[];  // external: 0x1aed5d8, the name of a value
extern const char g_name1aed5e8[];  // external: 0x1aed5e8, the name of a value
extern const char g_name1aed6c8[];  // external: 0x1aed6c8, the name of a value
extern const char g_name1aed6d4[];  // external: 0x1aed6d4, the name of a value
extern const char g_name1afd190[];  // external: 0x1afd190, the name of a value
extern const char g_msg1afd1d8[];  // external: 0x1afd1d8, an error text
extern const char g_name1afd200[];  // external: 0x1afd200, the name of a value
extern const char g_text1afd210[];  // external: 0x1afd210, a text
extern const char* g_ptr20d6008;  // external: 0x20d6008, the address of a path

// callee at 0x12f5900; guess: the last three arguments are not read
void WriteEvent12f5900(WebRequestResult& a_text, const char* a_eventType, const char* a_tag, std::uint64_t a_time, std::uint64_t a_unk1,
    std::uint64_t a_unk2, std::uint32_t a_platform);

// Sends one event of the game for a session.
class SessionTelemetryEventRequest13811a0 : public WebRequest<Reply1381ab0>
{
public:
    SessionTelemetryEventRequest13811a0(const char* a_eventType, const char* a_reason, const char* a_data, const char* a_tag,
        std::uint64_t a_time, std::uint32_t a_platform, std::uint64_t a_unk1, std::uint64_t a_unk2, const char* a_sessionId,
        RequestCallback<Reply1381ab0>&& a_callback);  // compared: 0x13811a0
    ~SessionTelemetryEventRequest13811a0() override;  // 00
};
