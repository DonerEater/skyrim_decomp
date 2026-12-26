// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: adapted from the merged unmapped/buffers/InlineText130c6e0.h (this project, CC0-1.0); the logging block follows the merged unmapped/support/FreeFunction_128bf80.cpp, as in InlineText128db40 of open pull request 4546 (commit ec0ebcb349, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// InlineText128e190, Text128e190, Format, Reserve, a_prefix, a_prefixLength, a_format, a_arguments, a_size, needed, total, used, written, out, room, kInlineCapacity: GUESS(low) STANDIN; the text class is not identified
// InlineText130c6e0, TextFormat128f170, InlineTextShared, RecordUpdates, CountCharacters_128eb90, kWarningLevel, LogFilter_1258690, LogSinkEn_12584b0, gLogLevels_20d4ff0, gLogChannel_20d5024, gUnk3351380: declared and labelled in the included headers
// Adapted bodies: Format and Reserve, from InlineText130c6e0 (reconstruction/unmapped/buffers/InlineText130c6e0.h); the logging block, from Check128bf80 (reconstruction/unmapped/support/FreeFunction_128bf80.cpp); both as arranged in InlineText128db40 of open pull request 4546 (commit ec0ebcb349, same contributor, CC0-1.0)
#pragma once

#include <cstdarg>
#include <cstddef>

#include "InlineText130c6e0.h"
#include "leaves/RecordUpdates.h"
#include "unmapped/support/FreeFunction_128bf80.h"

// Names the text type with room for 2047 characters whose append method is at 0x128bbf0.
struct Text128e190;

// Text with room for 2047 characters in place. It has the members of the merged InlineText130c6e0, whose Format replaces the
// whole text and whose log filter is asked with the channel.
class InlineText128e190 : public InlineText130c6e0<0x7ff, Text128e190>
{
public:
    static constexpr std::size_t kInlineCapacity = 0x7ff;

    // Makes room for a_size characters with the final zero. Warns when a heap block is there already.
    void Reserve(std::size_t a_size)
    {
        if (a_size > kInlineCapacity + 1) {
            if (HasHeap()) {
                if (!LogFilter_1258690(kWarningLevel)) {
                    if (gUnk3351380 && gLogLevels_20d4ff0[static_cast<int>(gLogChannel_20d5024)] <= kWarningLevel) {
                        Obj12586a0::Function12586a0(kWarningLevel, Text_1acd380, InlineTextShared::text1acfa70);
                    }
                    if (LogSinkEn_12584b0(kWarningLevel)) {
                        Obj12586e0::Function12586e0(kWarningLevel, Text_1acd380, InlineTextShared::text1acfa70);
                    }
                }
            }
            heap.reserve(a_size);
        }
    }

    // Appends a_prefix and then formatted text. a_prefixLength only counts for the room that is made. Returns the length of the
    // formatted part, or a negative number when formatting failed or the text was cut off.
    int Format(const char* a_prefix, std::size_t a_prefixLength, const char* a_format, std::va_list a_arguments);  // compared: 0x128e190
};
static_assert(sizeof(InlineText128e190) == 0x820, "InlineText128e190 size");
