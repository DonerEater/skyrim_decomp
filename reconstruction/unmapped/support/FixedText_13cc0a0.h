// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through GuardedLogEmitters1.h and NullCheckedLogForwarders.h; included headers labelled there).
// Code origin: original reconstruction from the pinned image listing; append logic follows FixedText1259ff0 in unmapped/buffers/FixedText1259ff0.h.
// SPDX-License-Identifier: CC0-1.0
// FixedText_13cc0a0, MoveFrom, Append, WarnNullText, AppendText, unk00, length, text, kCapacity: GUESS(low) STANDIN
// CheckedCopy13cd710, GuardedLogEmitters1, WarningLog12586a0, InlineTextShared, Function128c360, Function128c380, Function128c1a0, Owner128c340, Obj12586a0, Obj12586e0, gLogChannel_20d5024, Text_1acd380, Text_1acd328: from included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/Owner128c340.h"
#include "../buffers/CheckedCopy13cd710.h"
#include "../buffers/InlineTextShared.h"
#include "../wrappers/GuardedLogEmitters1.h"
#include "../wrappers/NullCheckedLogForwarders.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12586a0.h"
#include "Obj12586e0.h"
#include "WarningLog12586a0.h"

// Fixed-capacity 255-character inline text reconstructed for move constructor 0x13cc0a0.
class FixedText_13cc0a0
{
public:
    static constexpr std::size_t kCapacity = 0xFF;

    // noexcept: 0x13cc0a0 has a terminate state covering its helper calls.
    FixedText_13cc0a0(FixedText_13cc0a0&& a_other) noexcept;  // compared: 0x13cc0a0

    // Moves the text from a_other into this instance and clears a_other.
    // noexcept: 0x13cc0a0 has an additional terminate state covering MoveFrom.
    void MoveFrom(FixedText_13cc0a0& a_other) noexcept
    {
        Append(a_other.text, a_other.length);
        a_other.length = 0;
        a_other.text[0] = 0;
    }

    // Appends a_count characters of a_text and warns when there is a count without a text.
    void Append(const char* a_text, std::size_t a_count)
    {
        if (a_text) {
            AppendText(a_text, a_count);
            return;
        }
        if (a_count) {
            WarnNullText();
        }
    }

    // Logs a warning when a non-zero count is paired with a null text pointer.
    void WarnNullText()
    {
        if (!Function128c360(gLogChannel_20d5024, WarningLog12586a0::kLevel)) {
            if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024)) <= WarningLog12586a0::kLevel) {
                Obj12586a0::Function12586a0(WarningLog12586a0::kLevel, Text_1acd380, Text_1acd328);
            }
            if (Function128c1a0(WarningLog12586a0::kLevel, gLogChannel_20d5024)) {
                Obj12586e0::Function12586e0(WarningLog12586a0::kLevel, Text_1acd380, Text_1acd328);
            }
        }
    }

    // Appends the characters of a_text that still fit.
    void AppendText(const char* a_text, std::size_t a_count)
    {
        if (a_count == 0) {
            return;
        }
        GuardedLogEmitters1::Wrap125a220(this, length + a_count <= kCapacity, InlineTextShared::text1acd350);
        std::size_t room = kCapacity - length;
        if (a_count < room) {
            room = a_count;
        }
        CheckedCopy13cd710::Copy(text + length, room, a_text, room);
        length += room;
        text[length] = 0;
    }

    std::size_t unk00;               // 00
    std::size_t length;              // 08
    char        text[kCapacity + 1]; // 10
};
static_assert(offsetof(FixedText_13cc0a0, length) == 0x08, "FixedText_13cc0a0::length offset");
static_assert(offsetof(FixedText_13cc0a0, text) == 0x10, "FixedText_13cc0a0::text offset");
