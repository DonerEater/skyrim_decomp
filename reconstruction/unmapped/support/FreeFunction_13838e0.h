// Source exposure: mixed (pinned image listing; CrashLogger PDB function boundaries through included headers).
// Code origin: original reconstruction from the pinned image listing; the text buffer follows the merged FreeFunction_1383a40.h.
// SPDX-License-Identifier: CC0-1.0
// Owner_13838e0, kEntryCount, entries, count, room, Function13838e0, NameAt1413090, FixedText_13838e0, Entry_13838e0, Set, kCapacity, unk00, length08, text10, text, unk000, unk920, a_index, a_text: GUESS(low)
#pragma once

#include "../../leaves/RecordUpdates.h"
#include "../buffers/CheckedCopy1383bf0.h"
#include "../buffers/InlineTextShared.h"
#include "../wrappers/GuardedLogEmitters1.h"
#include "WarningLog12586a0.h"

#include <cstddef>
#include <cstdint>

struct FixedText_13838e0
{
    static constexpr std::size_t kCapacity = 0xFF;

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
        GuardedLogEmitters1::Wrap125a220(this, length08 + count <= kCapacity, InlineTextShared::text1acd350);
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
static_assert(offsetof(FixedText_13838e0, length08) == 0x008, "FixedText_13838e0::length08 offset");
static_assert(offsetof(FixedText_13838e0, text10) == 0x010, "FixedText_13838e0::text10 offset");
static_assert(sizeof(FixedText_13838e0) == 0x110, "FixedText_13838e0 size");

struct Entry_13838e0
{
    std::uint64_t     unk000[258];  // 000, a longer text that stays as it is
    FixedText_13838e0 text;         // 810
    std::uint64_t     unk920[2];    // 920
};
static_assert(sizeof(Entry_13838e0) == 0x930, "Entry_13838e0 size");

// The owner of the entries.
struct Owner_13838e0
{
    void Function13838e0();  // compared: 0x13838e0

    static constexpr std::size_t kEntryCount = 20;

    Entry_13838e0 entries[kEntryCount];
};

const char* NameAt1413090(int a_index);  // callee at 0x1413090, matched as Owner1413090::Function1413090
