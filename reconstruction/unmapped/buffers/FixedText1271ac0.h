// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the headers NullCheckedLogForwarders.h and GuardedLogEmitters1.h).
// Code origin: adapted from the merged unmapped/buffers/FixedText1271270.cpp (this project, CC0-1.0) and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedText1271ac0, Append, AppendText, kCapacity, a_text, a_count, room, unk00, length, text: GUESS(low) STANDIN; the merged FixedText125a110 has the same size, but no method that measures the text itself, and it copies through another function
// Adapted bodies: AppendText, from the merged unmapped/buffers/FixedText1271270.cpp (this project, CC0-1.0)
#pragma once

#include <cstddef>

#include "../support/WarningLog12586a0.h"
#include "../wrappers/GuardedLogEmitters1.h"
#include "CheckedCopy1274d70.h"
#include "InlineTextShared.h"

// Text with room for 199 characters; what does not fit is cut off.
class FixedText1271ac0
{
public:
    static constexpr std::size_t kCapacity = 0xc7;

    // Appends all of a_text, or warns when there is none.
    void Append(const char* a_text);  // compared: 0x1271ac0

    // Appends the characters of a_text that still fit.
    void AppendText(const char* a_text, std::size_t a_count)
    {
        if (a_count == 0) {
            return;
        }
        // guess: the shared size check, which this text always passes because it cuts off what does not fit.
        GuardedLogEmitters1::Wrap125a520(this, true, InlineTextShared::text1acd350);
        std::size_t room = kCapacity - length;
        if (a_count < room) {
            room = a_count;
        }
        CheckedCopy1274d70::Copy(text + length, room, a_text, room);
        length += room;
        text[length] = 0;
    }

    std::size_t unk00;                // 00
    std::size_t length;               // 08
    char        text[kCapacity + 1];  // 10
};
static_assert(offsetof(FixedText1271ac0, length) == 0x08, "FixedText1271ac0::length offset");
static_assert(offsetof(FixedText1271ac0, text) == 0x10, "FixedText1271ac0::text offset");
static_assert(sizeof(FixedText1271ac0) == 0xd8, "FixedText1271ac0 size");
