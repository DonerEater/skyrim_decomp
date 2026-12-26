// Source exposure: mixed (pinned image listing; CrashLogger PDB function boundaries through included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1383a40: GUESS(low)
#pragma once

#include "../../leaves/RecordUpdates.h"
#include "../buffers/CheckedCopy1383bf0.h"
#include "../buffers/InlineTextShared.h"
#include "../wrappers/GuardedLogEmitters1.h"
#include "WarningLog12586a0.h"

#include <cstddef>
#include <cstdint>

struct FixedText_1383a40
{
    static constexpr std::size_t kCapacity = 0x7FF;

    // Resets the buffer and appends a_text, logging a warning if a_text is null.
    inline void Set(const char* a_text)
    {
        length08 = 0;
        text10[0] = 0;
        if (!a_text) {
            WRITE_WARNING_LOG(Text_1acd380, Text_1acd328);
            return;
        }
        const std::uint64_t count = RecordUpdates::CountCharacters_128eb90(a_text);
        if (count == 0) {
            return;
        }
        GuardedLogEmitters1::Wrap125a420(this, length08 + count <= kCapacity, InlineTextShared::text1acd350);
        std::uint64_t room = kCapacity - length08;
        if (count < room) {
            room = count;
        }
        CheckedCopy1383bf0::Copy(text10 + length08, room, a_text, room);
        length08 += room;
        text10[length08] = 0;
    }

    std::uint64_t unk00;                 // 000
    std::uint64_t length08;              // 008
    char          text10[kCapacity + 1]; // 010
};
static_assert(offsetof(FixedText_1383a40, length08) == 0x008, "FixedText_1383a40::length08 offset");
static_assert(offsetof(FixedText_1383a40, text10) == 0x010, "FixedText_1383a40::text10 offset");
static_assert(sizeof(FixedText_1383a40) == 0x810, "FixedText_1383a40 size");

struct Entry_1383a40
{
    FixedText_1383a40 text00;      // 000
    std::uint64_t     unk810[34];  // 810
    std::uint16_t     value920;    // 920
    std::uint16_t     unk922[7];   // 922
};
static_assert(offsetof(Entry_1383a40, value920) == 0x920, "Entry_1383a40::value920 offset");
static_assert(sizeof(Entry_1383a40) == 0x930, "Entry_1383a40 size");

void Function1383a40(Entry_1383a40* a_entries, const char* a_text, std::uint16_t a_value);  // compared: 0x1383a40
