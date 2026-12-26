// Source exposure: mixed (the pinned image listing; the included headers use function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x133f2a0 Function133f2a0
// Adapted bodies: none
#include "FreeFunction_133f2a0.h"

// Translates an HTTP status and platform code into a service error code, logging unmapped non-5xx responses.
std::uint64_t Function133f2a0(std::int32_t a_httpStatus, std::int32_t a_platformCode, const char* a_text)
{
    const std::uint64_t error = Function13407b0(a_httpStatus, a_platformCode, a_text);
    if (error != kSentinelError133f2a0) {
        return error;
    }

    if (a_httpStatus == 203) {
        if (!LogFilter_128c360(gLogChannel_20d5040, kLogLevel133f2a0)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kLogLevel133f2a0) {
                LogConsole_12d7c70(kLogLevel133f2a0, kLogFmt_1af0b70, a_httpStatus, a_platformCode);
            }
            if (LogSinkEn_128c1a0(kLogLevel133f2a0, gLogChannel_20d5040)) {
                LogSink_12d7cb0(kLogLevel133f2a0, kLogFmt_1af0b70, a_httpStatus, a_platformCode);
            }
        }
        return kUnmapped203Error133f2a0;
    }

    if (a_httpStatus < 500) {
        if (!LogFilter_128c360(gLogChannel_20d5040, kLogLevel133f2a0)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kLogLevel133f2a0) {
                LogConsole_12d7c70(kLogLevel133f2a0, kLogFmt_1af0ba0, a_httpStatus, a_platformCode);
            }
            if (LogSinkEn_128c1a0(kLogLevel133f2a0, gLogChannel_20d5040)) {
                LogSink_12d7cb0(kLogLevel133f2a0, kLogFmt_1af0ba0, a_httpStatus, a_platformCode);
            }
        }
    }

    return Function1341ed0(a_httpStatus, a_platformCode, a_text);
}
