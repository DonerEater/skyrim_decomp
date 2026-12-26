// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: adapted from the merged unmapped/buffers/InlineText130c6e0.h (this project, CC0-1.0); the logging block follows the merged unmapped/support/FreeFunction_128bf80.cpp.
// SPDX-License-Identifier: CC0-1.0
// InlineText128db40, Format, Reserve, LogWarning128db40, a_message, a_size, a_format, a_arguments, needed, written, count: GUESS(low) STANDIN; the text classes are not identified
// Capacity, Tag, Base: GUESS(low) STANDIN
// heap, length, inlineText, HasHeap, TextCapacity, Data, BufferSize, TextFormat128f170, InlineTextShared: declared and labelled in the included headers
// Adapted bodies: Format and Reserve, from InlineText130c6e0 (unmapped/buffers/InlineText130c6e0.h); LogWarning128db40, from Check128bf80 (unmapped/support/FreeFunction_128bf80.cpp)
#pragma once

#include <cstdarg>
#include <cstddef>

#include "../support/FreeFunction_128bf80.h"
#include "InlineText130c6e0.h"

// Writes a_message as a warning to the console and to the log sink, unless the log filter holds warnings back.
inline void LogWarning128db40(const char* a_message)
{
    if (!LogFilter_1258690(kWarningLevel)) {
        if (gUnk3351380 && gLogLevels_20d4ff0[static_cast<int>(gLogChannel_20d5024)] <= kWarningLevel) {
            Obj12586a0::Function12586a0(kWarningLevel, Text_1acd380, a_message);
        }
        if (LogSinkEn_12584b0(kWarningLevel)) {
            Obj12586e0::Function12586e0(kWarningLevel, Text_1acd380, a_message);
        }
    }
}

// Text with room for Capacity characters in place. It has the members of the merged InlineText130c6e0, but its Format asks the
// log filter by level only, so Reserve and Format are written again here.
template <std::size_t Capacity, class Tag>
class InlineText128db40 : public InlineText130c6e0<Capacity, Tag>
{
public:
    using Base = InlineText130c6e0<Capacity, Tag>;

    // Makes room for a_size characters with the final zero.
    void Reserve(std::size_t a_size)
    {
        if (a_size > Capacity + 1) {
            LogWarning128db40(InlineTextShared::text1acfa70);
            Base::heap.reserve(a_size);
        }
    }

    // Replaces the text with formatted text. Returns its length, or a negative number when formatting
    // failed or the text was cut off.
    int Format(const char* a_format, std::va_list a_arguments)
    {
        const int needed = TextFormat128f170::Write(nullptr, 0, a_format, a_arguments);
        if (needed < 0) {
            return needed;
        }
        const std::size_t count = needed;
        if (count > Base::TextCapacity()) {
            Reserve(count + 1);
        }
        const int written = TextFormat128f170::Write(Base::Data(), Base::BufferSize(), a_format, a_arguments);
        if (written >= 0 && static_cast<std::size_t>(written) <= Base::TextCapacity()) {
            Base::length = written;
            return written;
        }
        Base::length = Base::TextCapacity();
        return -1;
    }
};
