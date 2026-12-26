// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x133ff40 Function133ff40
// Adapted bodies: none
#include "FreeFunction_133ff40.h"

// Handles special operation codes when the sentinel check triggers, otherwise logs low-id calls and delegates.
std::uint64_t Function133ff40(std::int32_t a_param1, std::int32_t a_param2, void* a_param3)
{
    const std::uint64_t result = Callee1341550();
    if (result != 0xBADF00D0BADF00D0ULL) {
        return result;
    }

    switch (a_param2) {
    case 0x84D0:
        return 0;
    case 0x84D3:
        return 0x2000000000004ULL;
    case 0x84D4:
        return 0x2000000000001ULL;
    default:
        break;
    }

    if (a_param1 < 500 && !LogFilter_128c360(g_logChannel20d5040, 1)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(g_logChannel20d5040) <= 1) {
            LogConsole_12d7c70(1, kStrLogFmt1af0d20, a_param1, a_param2);
        }
        if (LogSinkEn_128c1a0(1, g_logChannel20d5040)) {
            LogSink_12d7cb0(1, kStrLogFmt1af0d20, a_param1, a_param2);
        }
    }
    return Callee1341ed0(a_param1, a_param2, a_param3);
}
