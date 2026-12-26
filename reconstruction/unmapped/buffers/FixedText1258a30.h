// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the headers NullCheckedLogForwarders.h and GuardedLogEmitters1.h).
// Code origin: adapted from the merged unmapped/buffers/FixedText1259ff0.h (this project, CC0-1.0) and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedText1258a30, Append, AppendText, kCapacity, a_other, a_text, a_count, room, unk00, length, text: GUESS(low) STANDIN; the merged FixedText1259ff0 for this size has no copy constructor of its own
// Adapted bodies: Append and AppendText, from the merged unmapped/buffers/FixedText1259ff0.h (this project, CC0-1.0)
#pragma once

#include <cstddef>

#include "../support/WarningLog12586a0.h"
#include "../wrappers/GuardedLogEmitters1.h"
#include "CheckedCopy125ab80.h"
#include "InlineTextShared.h"

// Text with room for 2047 characters; what does not fit is cut off.
class FixedText1258a30
{
public:
    static constexpr std::size_t kCapacity = 0x7ff;

    // Starts empty and appends the text of a_other.
    FixedText1258a30(const FixedText1258a30& a_other);  // compared: 0x1258a30

    // Appends a_count characters of a_text and warns when there is a count without a text.
    void Append(const char* a_text, std::size_t a_count)
    {
        if (a_text) {
            AppendText(a_text, a_count);
            return;
        }
        if (a_count) {
            WRITE_WARNING_LOG(Text_1acd380, Text_1acd328);
        }
    }

    // Appends the characters of a_text that still fit.
    void AppendText(const char* a_text, std::size_t a_count)
    {
        if (a_count == 0) {
            return;
        }
        GuardedLogEmitters1::Wrap125a420(this, length + a_count <= kCapacity, InlineTextShared::text1acd350);
        std::size_t room = kCapacity - length;
        if (a_count < room) {
            room = a_count;
        }
        CheckedCopy125ab80::Copy(text + length, room, a_text, room);
        length += room;
        text[length] = 0;
    }

    std::size_t unk00;                // 00
    std::size_t length;               // 08
    char        text[kCapacity + 1];  // 10
};
static_assert(offsetof(FixedText1258a30, length) == 0x08, "FixedText1258a30::length offset");
static_assert(offsetof(FixedText1258a30, text) == 0x10, "FixedText1258a30::text offset");
static_assert(sizeof(FixedText1258a30) == 0x810, "FixedText1258a30 size");
