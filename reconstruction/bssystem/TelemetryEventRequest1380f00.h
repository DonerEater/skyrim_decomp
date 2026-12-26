// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ReplyError::Set from FixedText::Set in reconstruction/unmapped/support/ServiceRequest.h:92
// TelemetryEventRequest1380f00: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply1381ab0: GUESS(low) STANDIN; what the request asks for
// g_name1905a90, g_name1aed5d8, g_name1aed5e8, g_name1aed6c8, g_name1aed6d4, g_name1afd190, g_msg1afd1d8, g_name1afd200, g_text1afd210, g_ptr20d6008: GUESS(low); texts of the image, named by address
// a_callback, a_data, a_eventType, a_members, a_platform, a_reason, a_tag, a_text, a_time: GUESS(low)
// TelemetryClient, TelemetryContext, GetTelemetryContext12fc5f0, client, sessionId, GetPlatformId12f6190, AppendObject1300540, WriteEvent12f59f0: GUESS(low) STANDIN; some of the callees are merged elsewhere under other names
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "WebRequest_1353b50.h"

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

// What the request asks for, with the text of the last error. Its WebRequest has Prepare at 0x1381ab0.
struct Reply1381ab0
{
    std::uint8_t unk000[0x4B8];  // 000
    ReplyError   error;          // 4B8
};

// The part of the client of the service that holds the text of the session. Partial view.
struct TelemetryClient
{
    std::uint8_t           unk0000[0xD9D0];  // 0000
    InlineText<char, 0x28> sessionId;        // D9D0; how long it can be is not known
};

// Partial view: only the client is known.
struct TelemetryContext
{
    std::uint8_t     unk0000[0x1A70];  // 0000
    TelemetryClient* client;           // 1A70
};

TelemetryContext* GetTelemetryContext12fc5f0();                                  // callee at 0x12fc5f0
std::uint32_t     GetPlatformId12f6190(std::int32_t a_platform);                 // callee at 0x12f6190
void              AppendObject1300540(WebRequestResult& a_text, const char* a_members);  // callee at 0x1300540

// callee at 0x12f59f0; guess: the last argument is not read
void WriteEvent12f59f0(WebRequestResult& a_text, const char* a_eventType, const char* a_tag, std::uint64_t a_time, std::uint32_t a_platform);

// Sends one event of the game. guess: it is used for statistics.
class TelemetryEventRequest1380f00 : public WebRequest<Reply1381ab0>
{
public:
    TelemetryEventRequest1380f00(const char* a_eventType, const char* a_reason, const char* a_data, const char* a_tag, std::uint64_t a_time,
        std::uint32_t a_platform, RequestCallback<Reply1381ab0>&& a_callback);  // compared: 0x1380f00
    ~TelemetryEventRequest1380f00() override;  // 00
};
