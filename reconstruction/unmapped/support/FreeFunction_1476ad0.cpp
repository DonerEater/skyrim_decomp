// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: original reconstruction written from the pinned image listing; the warning macro follows WarningLog12586a0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1476ad0 Function1476ad0
// Adapted bodies: none.
#include "FreeFunction_1476ad0.h"

// Writes one warning line to the console and to the log sink, unless the channel filters it out.
// guess: a logging macro; the pinned image repeats this sequence at each use.
#define WRITE_DATE_WARNING_1476ad0(format, text)                                      \
    do {                                                                              \
        if (!LogFilter_128c360(gLogChannel_20d5040, 3)) {                             \
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 3) { \
                LogConsole_12d7c70(3, format, text);                                  \
            }                                                                         \
            if (LogSinkEn_128c1a0(3, gLogChannel_20d5040)) {                          \
                LogSink_12d7cb0(3, format, text);                                     \
            }                                                                         \
        }                                                                             \
    } while (0)

// Scans six timestamp components from a_text, converts them to a timestamp, and stores the result in *a_out.
bool Function1476ad0(const char* a_text, std::int64_t* a_out)
{
    DateParts_1476ad0 parts;
    float             seconds = 0.0f;

    if (ScanDate_2d6b20(a_text, g_dateFormat_1476ad0, &parts.year, &parts.month, &parts.day, &parts.hour, &parts.minute, &seconds) == 6) {
        parts.second = static_cast<std::uint16_t>(seconds);
        const std::int64_t timestamp = ConvertDate_1488170(&parts);
        if (timestamp >= 0) {
            *a_out = timestamp;
            return true;
        }
        WRITE_DATE_WARNING_1476ad0(g_invalidDateFormat_1476ad0, a_text);
    } else {
        WRITE_DATE_WARNING_1476ad0(g_parseErrorFormat_1476ad0, a_text);
    }
    return false;
}
