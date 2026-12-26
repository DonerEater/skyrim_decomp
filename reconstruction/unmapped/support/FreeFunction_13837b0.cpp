// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x13837b0 FixedString_13837b0::FixedString_13837b0
#include "FreeFunction_13837b0.h"

// Initializes the inline string from a_str, logging if a_str is null or copying up to kMaxLen characters otherwise.
FixedString_13837b0::FixedString_13837b0(const char* a_str) :
    length(0)
{
    buffer[0] = 0;
    if (a_str == nullptr) {
        if (!LogFilter_128c360(g_logChannel_20d5024, 3)) {
            if (LogConsoleEnabled_128c380() && LogVerbosity_128c340(g_logChannel_20d5024) <= 3) {
                LogConsole_12586a0(3, g_text_1acd380, g_text_1acd328);
            }
            if (LogSinkEnabled_128c1a0(3, g_logChannel_20d5024)) {
                LogSink_12586e0(3, g_text_1acd380, g_text_1acd328);
            }
        }
        return;
    }

    const std::size_t len = StrLen_128eb90(a_str);
    if (len != 0) {
        AssertCond_125a420(this, (length + len) <= kMaxLen, g_text_1acd350);
        std::size_t copyLen = kMaxLen - length;
        if (len < copyLen) {
            copyLen = len;
        }
        CheckedCopy_1383bf0(buffer + length, copyLen, a_str, copyLen);
        length += copyLen;
        buffer[length] = 0;
    }
}
