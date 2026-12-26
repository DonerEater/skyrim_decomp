// Source exposure: mixed (declarations of the included merged headers; declarations from reconstruction/unmapped/buffers/CheckedCopy12ea6b0.h, reconstruction/unmapped/wrappers/NullCheckedLogForwarders.h, reconstruction/unmapped/support/WideText12fd9f0.h, labelled there; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x12e6e40 WideText12e6e40::AssignMultibyte
// CI hash: 0x12e6e40 ?AssignMultibyte@WideText12e6e40@@QEAAXPEBD_K@Z
// Adapted bodies: none.
#include "WideText12e6e40.h"

// WIDETEXT_LOG_ERROR, kErrorLevel: GUESS(low)
// The level the lines below are logged with.
constexpr int kErrorLevel = 4;

// Logs a text as one error line, unless the channel filters it out.
#define WIDETEXT_LOG_ERROR(a_text)                                                              \
    do {                                                                                        \
        if (!LogFilter_128c360(gLogChannel_20d5024, kErrorLevel)) {                                    \
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= kErrorLevel) { \
                LogConsole_12586a0(kErrorLevel, g_textFormat_1ad2778, (a_text).Text_12ea3f0());           \
            }                                                                                   \
            if (LogSinkEn_128c1a0(kErrorLevel, gLogChannel_20d5024)) {                              \
                LogSink_12586e0(kErrorLevel, g_textFormat_1ad2778, (a_text).Data());                      \
            }                                                                                   \
        }                                                                                       \
    } while (0)

// Replaces the text with a_count bytes of multibyte text. Text that does not convert is logged.
void WideText12e6e40::AssignMultibyte(const char* a_text, std::size_t a_count)
{
    Clear();
    if (a_count != 0) {
        const NarrowText12e6e40 source(a_text, a_count);
        const std::size_t       wideLength = ConvertToWide(nullptr, 0, source.Data(), a_count);
        if (wideLength == static_cast<std::size_t>(-1)) {
            WIDETEXT_LOG_ERROR(source);
            return;
        }

        Resize(wideLength);
        if (ConvertToWide(Data(), wideLength + 1, source.Data(), a_count) == static_cast<std::size_t>(-1)) {
            WIDETEXT_LOG_ERROR(source);
        }
    }
}
