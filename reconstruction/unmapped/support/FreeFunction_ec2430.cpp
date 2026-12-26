// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec2430 Functionec2430
// Adapted bodies: none
#include "FreeFunction_ec2430.h"

// Normalizes the trailing directory separator on a_path and visits each entry in a_archive.
std::uint32_t Functionec2430(Archive_ec2430* a_archive, const char* a_path, void* a_arg2, void* a_arg3, void* a_arg4)
{
    std::uint16_t count = 0;
    std::uint32_t err = a_archive->GetCount_ec2ce0(count);
    if (err != 0) {
        return err;
    }

    // literal: OBSERVED; empty string
    FixedString_ec2430 dir("");
    if (a_path && a_path[0] != 0) {
        const std::size_t len = std::strlen(a_path);
        const char last = a_path[len - 1];
        constexpr char kBackslash = 0x5c;
        constexpr char kSlash = 0x2f;
        if (last != kBackslash && last != kSlash) {
            StaticString260_ec2430 normalized;
            Format_1c9390_ec2430(&normalized, g_fmt_ec2430, a_path);
            dir = normalized.c_str();
        } else {
            dir = a_path;
        }
    }

    const std::int32_t total = count;
    for (std::int32_t i = 0; i < total && err == 0; ++i) {
        err = a_archive->Visit_ec2890(dir, a_arg2, a_arg3, a_arg4);
    }
    return err;
}
