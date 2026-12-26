// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1381470 LevelTelemetryEventRequest1381470::LevelTelemetryEventRequest1381470
// CI hash: 0x1381470 ??0LevelTelemetryEventRequest1381470@@QEAA@PEBD0_J$$QEAU?$RequestCallback@UReply1381ab0@@@@@Z
// Adapted bodies: ReplyError::Set from FixedText::Set in reconstruction/unmapped/support/ServiceRequest.h:92
#include "LevelTelemetryEventRequest1381470.h"

// Rejects an event without a type.
LevelTelemetryEventRequest1381470::LevelTelemetryEventRequest1381470(const char* a_eventType, const char* a_data, std::int64_t a_level,
        RequestCallback<Reply1381ab0>&& a_callback) :
    WebRequest<Reply1381ab0>(kServiceTelemetry, g_ptr20d6008, kMethodPost, std::move(a_callback), false, true)
{
    HideRequestFieldValue(g_name1aed5e8);
    HideRequestFieldValue(g_name1aed6d4);
    SetDefaultHeaders13d3de0();
    SetContentType(g_jsonContentType);
    if (!a_eventType) {
        if (callback.target->error.length == 0) {
            callback.target->error.Set(g_msg1afd1d8);
        }
        unk23038 = kInvalidRequest;
        return;
    }
    result.BeginObject();
    result.BeginArray(g_name1afd190);
    result.BeginElement();
    WriteEvent12f56d0(result, a_eventType);
    result.BeginNamedObject(g_name1905a90);
    result.Add(g_name1aed6c8, GetPlatformId12f6200());
    result.Add(g_name1aed5d8, GetTelemetryContext12fc5f0()->client->sessionId.Get());
    result.Add(g_name1afd200, Function12f7770(a_level));
    if (a_data && *a_data) {
        result.BeginNamedObject(g_name1afd218);
        AppendObject1300540(result, a_data);
        result.EndObject();
    }
    result.EndObject();
    result.EndObject();
    result.EndArray();
    result.EndObject();
}
