// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// ExtraTextDisplayData_189df0, ExtraTextDisplayData_189df0::TruncateName, Name_189df0: GUESS(low) STANDIN
// Length, Set, data, name, unk00, unk18, unk20, unk28, unk2C, maxLength, a_text, a_flag, buffer, count: GUESS(low)
// strncpy_s: the C runtime function, declared by the included string.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

// guess: an interned string whose text pointer is its only member.
struct Name_189df0
{
    std::uint32_t Length() const;                     // callee at 0xeb1380
    void Set(const char* a_text, std::uint32_t a_flag);  // callee at 0xeb1430

    const char* data;  // 00
};

class ExtraTextDisplayData_189df0
{
public:
    // Cuts a plain custom name down to the stored maximum length.
    void TruncateName();  // compared: 0x189df0

    std::uint8_t unk00[0x10];  // 00
    Name_189df0 name;          // 10
    void* unk18;               // 18
    void* unk20;               // 20
    std::int32_t unk28;        // 28
    float unk2C;               // 2C
    std::uint16_t maxLength;   // 30
};
static_assert(offsetof(ExtraTextDisplayData_189df0, maxLength) == 0x30, "ExtraTextDisplayData_189df0::maxLength offset");
