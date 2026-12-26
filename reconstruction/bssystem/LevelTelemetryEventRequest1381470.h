// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ReplyError::Set from FixedText::Set in reconstruction/unmapped/support/ServiceRequest.h:92
// LevelTelemetryEventRequest1381470: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply1381ab0: GUESS(low) STANDIN; what the request asks for
// g_name1905a90, g_name1aed5d8, g_name1aed5e8, g_name1aed6c8, g_name1aed6d4, g_name1afd190, g_msg1afd1d8, g_name1afd200, g_name1afd218, g_ptr20d6008: GUESS(low); texts of the image, named by address
// a_callback, a_data, a_eventType, a_level, a_text: GUESS(low)
// GetPlatformId12f6200, WriteEvent12f56d0: GUESS(low)
// Function12f7770: declared and labelled in FreeFunction_12f7770.h
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/FreeFunction_12f7770.h"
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
extern const char g_name1afd218[];  // external: 0x1afd218, the name of a value
extern const char* g_ptr20d6008;  // external: 0x20d6008, the address of a path

std::int32_t GetPlatformId12f6200();   // callee at 0x12f6200

void WriteEvent12f56d0(WebRequestResult& a_text, const char* a_eventType);  // callee at 0x12f56d0

// Sends one event of the game with a level.
class LevelTelemetryEventRequest1381470 : public WebRequest<Reply1381ab0>
{
public:
    LevelTelemetryEventRequest1381470(const char* a_eventType, const char* a_data, std::int64_t a_level, RequestCallback<Reply1381ab0>&& a_callback);  // compared: 0x1381470
    ~LevelTelemetryEventRequest1381470() override;  // 00
};
