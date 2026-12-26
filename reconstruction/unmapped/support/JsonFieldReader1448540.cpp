// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through JsonFieldReader_1447b10.h).
// Code origin: written from the pinned image listing; the class layout and the report of a failed read follow the merged unit unmapped/support/JsonFieldReader_1447b10.
// Adapted bodies: the report and its logging macro, from JsonFieldReader::Read (reconstruction/unmapped/support/JsonFieldReader_1447b10.cpp, this repository, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1448540 JsonFieldReader1448540::ReadDateTime
// CI hash: 0x1448540 ?ReadDateTime@JsonFieldReader1448540@@QEAA_NPEBDPEA_J_N@Z
// names as labelled in the header
#include "JsonFieldReader1448540.h"

// The level that JSON_LOG_ERROR logs at.
constexpr int kLogLevel = 1;

// guess: a logging macro; the target repeats this sequence at each use instead of calling a function.
// Logs one error line through the console and the log sink, unless the channel filters it out.
#define JSON_LOG_ERROR(...)                                                                         \
    do {                                                                                            \
        if (!LogFilter_128c360(gLogChannel_20d5040, kLogLevel)) {                                   \
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kLogLevel) { \
                Obj12d7c70::Function12d7c70(kLogLevel, __VA_ARGS__);                                \
            }                                                                                       \
            if (LogSinkEn_128c1a0(kLogLevel, gLogChannel_20d5040)) {                                \
                Obj12d7cb0::Function12d7cb0(kLogLevel, __VA_ARGS__);                                \
            }                                                                                       \
        }                                                                                           \
    } while (0)

// Reads the text named a_name, converts it from seconds to units of 100 nanoseconds and stores it in a_time.
// Returns false when the field is missing or is not a time, and reports that unless a_optional is set.
bool JsonFieldReader1448540::ReadDateTime(const char* a_name, std::int64_t* a_time, bool a_optional)
{
    JsonTextValue1448540 value;
    if (JsonLookup_13e71d0(document, a_name, &value) == 0) {
        JsonText1448540 text(value.start, value.length);
        std::int64_t seconds = 0;
        const bool parsed = ParseDateTime_1476ad0(text.Get(), &seconds);
        if (parsed) {
            *a_time = seconds * kTimeUnitsPerSecond;
        } else if (!a_optional) {
            message->Format(Text_1b18ef0, owner, a_name);
            *error = kResponseFieldUnreadable;
            JSON_LOG_ERROR(Text_1b18f20, owner, a_name);
        }
        return parsed;
    }
    if (!a_optional) {
        message->Format(Text_1b01760, owner, a_name);
        *error = kResponseFieldMissing;
        JSON_LOG_ERROR(Text_1b01780, owner, a_name);
    }
    return false;
}
