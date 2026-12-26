// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedString_ec2430, StaticString260_ec2430, Format_1c9390_ec2430, Archive_ec2430, g_fmt_ec2430, Functionec2430: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct FixedString_ec2430
{
    explicit FixedString_ec2430(const char* a_text);          // callee at 0xeb0f90
    ~FixedString_ec2430();                                    // callee at 0xeb1100
    FixedString_ec2430& operator=(const char* a_text);        // callee at 0xeb1120

    const char* data;  // 00
};

struct StaticString260_ec2430;

extern "C" int Format_1c9390_ec2430(StaticString260_ec2430* a_self, const char* a_fmt, ...);  // callee at 0x1c9390

struct StaticString260_ec2430
{
    // Initializes an empty 260-byte inline string buffer.
    StaticString260_ec2430() :
        text(nullptr),
        length(0),
        capacity(0)
    {}

    // Clears the text pointer on teardown.
    ~StaticString260_ec2430()
    {
        text = nullptr;
    }

    // Returns the formatted string, or an empty string if unset.
    const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return text ? text : "";
    }

    char          buffer[260];  // 000
    char*         text;         // 108
    std::uint16_t length;       // 110
    std::uint16_t capacity;     // 112
};
static_assert(sizeof(StaticString260_ec2430) == 0x118, "StaticString260_ec2430 size");
static_assert(offsetof(StaticString260_ec2430, text) == 0x108, "StaticString260_ec2430::text offset");

struct Archive_ec2430
{
    std::uint32_t GetCount_ec2ce0(std::uint16_t& a_out);                                                                // callee at 0xec2ce0
    std::uint32_t Visit_ec2890(const FixedString_ec2430& a_dir, void* a_arg2, void* a_arg3, void* a_arg4);             // callee at 0xec2890
};

extern const char g_fmt_ec2430[];  // data at 0x1a42f10

std::uint32_t Functionec2430(Archive_ec2430* a_archive, const char* a_path, void* a_arg2, void* a_arg3, void* a_arg4);  // compared: 0xec2430
