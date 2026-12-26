// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// FixedString_7da9b0, FixedStringCI_7da9b0, Resolve_7da9b0, Apply_7da9b0, Function7da9b0, g_emptyString_7da9b0, data, a_str, a_other, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_outName, a_name: GUESS(low)
#pragma once

#include <cstdint>

struct FixedString_7da9b0
{
    FixedString_7da9b0(const char* a_str);
    FixedString_7da9b0(const FixedString_7da9b0& a_other);
    ~FixedString_7da9b0();

    const char* data;
};

struct FixedStringCI_7da9b0 : FixedString_7da9b0
{
    inline explicit FixedStringCI_7da9b0(const FixedString_7da9b0& a_other)
        : FixedString_7da9b0(a_other)
    {}

    inline ~FixedStringCI_7da9b0() {}
};

extern const char g_emptyString_7da9b0[];
extern bool Resolve_7da9b0(void* a_arg1, void* a_arg2, FixedString_7da9b0* a_outName);
extern bool Apply_7da9b0(const FixedString_7da9b0* a_name, void* a_arg3, std::uint32_t a_arg4, void* a_arg5);

// Resolves a name string from a_arg1 and a_arg2 and forwards it to Apply_7da9b0 if resolved.
bool Function7da9b0(void* a_arg1, void* a_arg2, void* a_arg3, std::uint32_t a_arg4, void* a_arg5);  // compared: 0x7da9b0
