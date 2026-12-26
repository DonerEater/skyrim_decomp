// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionec2e10, StaticString_ec2e10, buffer, text, length, capacity, Set, CopyFrom, CopyMemory_10c240: STANDIN GUESS(low)
#pragma once

#include <algorithm>
#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstring>

int CopyMemory_10c240(void* a_dst, std::size_t a_dstSize, const void* a_src, std::size_t a_count);  // external: 0x10c240

struct StaticString_ec2e10
{
    char          buffer[0x104];  // 000
    char*         text;           // 108
    std::uint16_t length;         // 110
    std::uint16_t capacity;       // 112

    // Copies characters from a_src into the inline buffer, handling overlap, and returns the stored length.
    std::uint16_t CopyFrom(const char* a_src, std::uint32_t a_length)
    {
        if (capacity >= 1) {
            if (text > a_src && text <= a_src + a_length) {
                memmove_s(text, capacity, a_src, a_length);
            } else if (text != a_src) {
                CopyMemory_10c240(text, capacity, a_src, a_length);
            }
            text[a_length] = 0;
            return static_cast<std::uint16_t>(a_length <= 0xFFFFu ? a_length : 0xFFFFu);
        }
        return 0;
    }

    // Replaces the stored text with a_src, truncating to the 260-byte fixed buffer when needed.
    void Set(const char* a_src)
    {
        const std::uint32_t sourceLength = static_cast<std::uint32_t>(std::strlen(a_src));
        std::uint32_t       size = sourceLength + 1;
        if (size > capacity) {
            text = buffer;
            capacity = 0x104;
            size = std::min(size, static_cast<std::uint32_t>(capacity));
        }

        const std::uint32_t copied = size <= sourceLength ? size - 1 : sourceLength;
        if (text) {
            length = CopyFrom(a_src, copied);
        }
    }
};
static_assert(sizeof(StaticString_ec2e10) == 0x118, "StaticString_ec2e10 size");

int Functionec2e10(StaticString_ec2e10* a_self, const char* a_format, std::va_list a_args);  // compared: 0xec2e10
