// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13811a0 SessionTelemetryEventRequest13811a0::SessionTelemetryEventRequest13811a0
// CI hash: 0x13811a0 ??0SessionTelemetryEventRequest13811a0@@QEAA@PEBD000_KI110$$QEAU?$RequestCallback@UReply1381ab0@@@@@Z
// Adapted bodies: ReplyError::Set from FixedText::Set in reconstruction/unmapped/support/ServiceRequest.h:92
#include "SessionTelemetryEventRequest13811a0.h"

// Rejects an event without a type. Without a reason the data is sent as it is.
SessionTelemetryEventRequest13811a0::SessionTelemetryEventRequest13811a0(const char* a_eventType, const char* a_reason, const char* a_data,
        const char* a_tag, std::uint64_t a_time, std::uint32_t a_platform, std::uint64_t a_unk1, std::uint64_t a_unk2,
        const char* a_sessionId, RequestCallback<Reply1381ab0>&& a_callback) :
    WebRequest<Reply1381ab0>(kServiceTelemetry, g_ptr20d6008, kMethodPost, std::move(a_callback), false, true)
{
    HideRequestFieldValue(g_name1aed5e8);
    HideRequestFieldValue(g_name1aed6d4);
    SetDefaultHeaders();
    SetContentType(g_jsonContentType);
    if (a_sessionId && *a_sessionId) {
        SetSessionId(a_sessionId);
    }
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
    const std::uint32_t platform = a_platform ? a_platform : GetGameState12fc810()->GetPlatform12fc9a0();
    WriteEvent12f5900(result, a_eventType, a_tag, a_time, a_unk1, a_unk2, platform);
    if (a_reason) {
        result.BeginNamedObject(g_name1905a90);
        if (*a_reason) {
            result.Add(g_name1afd200, a_reason);
        }
        result.Add(g_name1aed6c8, static_cast<std::int32_t>(GetPlatformId12f6190(platform)));
        result.Add(g_name1aed5d8, GetTelemetryContext12fc5f0()->client->sessionId.Get());
        if (a_data && *a_data) {
            AppendObject1300540(result, a_data);
        }
        result.EndObject();
    } else {
        result.AddRaw(g_name1905a90, a_data ? a_data : g_text1afd210);
    }
    result.EndObject();
    result.EndArray();
    result.EndObject();
}
