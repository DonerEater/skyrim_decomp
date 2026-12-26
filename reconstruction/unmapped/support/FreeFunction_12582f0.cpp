// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12582f0 Function12582f0
// Adapted bodies: none.
#include "FreeFunction_12582f0.h"

#include <string>

// noinline: 0x12582f0 calls std::string::assign out of line at 0x10d1b0 and the comparator binds the call.
extern template std::string& std::string::assign(const char*, std::size_t);

// Copies the log text, removes any trailing newline, and logs it through the sink matching a_entry->level.
void Function12582f0(const LogEntry_12582f0* a_entry)
{
    std::string message(a_entry->text);
    if (message.back() == '\n') {
        message.back() = 0;
    }

    switch (a_entry->level) {
    case 0:
    case 1:
    case 2:
        LogInfo_12b1cf0(g_levelFormat_12582f0, Function128d700(a_entry->level), message.c_str());
        break;
    case 3:
        if (a_entry->sublevel == 3) {
            LogInfo_12b1cf0(g_plainFormat_12582f0, message.c_str());
        } else {
            LogWarn_12b1d10(g_plainFormat_12582f0, message.c_str());
        }
        break;
    case 4:
    case 5:
        LogError_12b1d30(g_levelFormat_12582f0, Function128d700(a_entry->level), message.c_str());
        break;
    default:
        break;
    }
}
