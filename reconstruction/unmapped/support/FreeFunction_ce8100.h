// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionce8100, Entry_ce8100, StringOut_ce8100, g_sep_ce8100, g_empty_ce8100: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_ce8100
{
    std::uint32_t id;
    std::uint32_t unk04;
    const char*   text;
};
static_assert(offsetof(Entry_ce8100, text) == 0x08, "Entry_ce8100::text offset");

struct StringOut_ce8100
{
    void Set(const char* str, std::uint32_t len);
    void Append(const char* str);

    std::uint64_t unk00;
};

extern const char g_sep_ce8100[];
extern const char g_empty_ce8100[];

// Formats entry->id as decimal into out, then appends g_sep_ce8100 and entry->text (or g_empty_ce8100 if null).
void Functionce8100(const Entry_ce8100* entry, StringOut_ce8100* out);  // compared: 0xce8100
