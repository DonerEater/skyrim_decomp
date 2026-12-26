// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Shared header bscore/MemoryManager.h: MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function34a130, Source_34a130, String_34a130, Console_34a130, g_console_34a130, g_empty_34a130, g_format_34a130, ReleaseBuffer_34a130: GUESS(low)
#pragma once

#include "bscore/MemoryManager.h"

#include <cstdarg>
#include <cstdint>
#include <cstdio>

// noexcept: target exception data has a terminate state covering these calls.
inline void ReleaseBuffer_34a130(char* a_buffer) noexcept
{
    MemoryManager::Instance().Deallocate(a_buffer, false);
}

// Heap string that returns its buffer to the process allocator.
struct String_34a130
{
    String_34a130() = default;

    ~String_34a130()
    {
        if (data) {
            ReleaseBuffer_34a130(data);
        }
    }

    int Format(const char* a_format, ...);  // external: 0x127190

    char*         data = nullptr;  // 00
    std::uint16_t size = 0;        // 08
    std::uint16_t capacity = 0;    // 0A
};

struct Console_34a130
{
    void Print(const char* a_format, ...);  // external: 0x90f1b0
};

extern Console_34a130* g_console_34a130;
extern const char      g_empty_34a130[];
extern const char      g_format_34a130[];

// The object whose name and count prefix the report.
struct Source_34a130
{
    std::uint8_t  unk00[0x0C];  // 00
    std::int32_t  mode;         // 0C
    const char*   name;         // 10
    std::uint8_t  unk18[0x10];  // 18
    std::uint32_t count;        // 28
};

// compared: 0x34a130
void Function34a130(const Source_34a130* a_source, const char* a_format, ...);
