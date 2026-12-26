// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7d9cd0, Text_7d9cd0, TextEntry_7d9cd0, Target_7d9cd0, Source_7d9cd0, Request_7d9cd0, FindName_7d9cd0, ApplyName_7d9cd0, DefaultName_7d9cd0, g_defaultName_1b58020, text, entry, name, a_text, a_other, a_target, a_source, a_request, a_name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_defaultName_1b58020[];  // external: 0x1b58020

// One reference to an entry of the shared text pool.
class TextEntry_7d9cd0
{
public:
    explicit TextEntry_7d9cd0(const char* a_text);    // external: 0xeb0f90
    TextEntry_7d9cd0(const TextEntry_7d9cd0& a_other);  // external: 0xeb1040
    ~TextEntry_7d9cd0();                              // external: 0xeb1100

    const char* text;  // 00
};

// A shared, reference-counted text.
class Text_7d9cd0
{
public:
    explicit Text_7d9cd0(const char* a_text) : entry(a_text) {}

    TextEntry_7d9cd0 entry;  // 00
};
static_assert(sizeof(Text_7d9cd0) == 0x8, "Text_7d9cd0 size");

class Target_7d9cd0;
class Source_7d9cd0;
class Request_7d9cd0;

bool FindName_7d9cd0(Target_7d9cd0* a_target, Source_7d9cd0* a_source, Text_7d9cd0& a_name);         // external: 0x7db1c0
bool ApplyName_7d9cd0(Target_7d9cd0* a_target, const Text_7d9cd0& a_name, Request_7d9cd0* a_request);  // external: 0x5477a0

// Returns the shared default text, built on first use.
inline const Text_7d9cd0& DefaultName_7d9cd0()
{
    static const Text_7d9cd0 text(g_defaultName_1b58020);
    return text;
}

bool Function7d9cd0(Target_7d9cd0* a_target, Source_7d9cd0* a_source, Request_7d9cd0* a_request);  // compared: 0x7d9cd0
