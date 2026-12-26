// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// PathString_ec0f70: STANDIN GUESS(low)
// FindSeparator_ec1560, Copy_10c240, CopyOverlap_10c1d0, Set, Allocate, Functionec0f70: GUESS(low)
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>

std::uint32_t FindSeparator_ec1560(const char* a_path);                                                          // external: 0xec1560
void          CopyOverlap_10c1d0(char* a_dest, std::size_t a_destSize, const char* a_src, std::size_t a_count);  // external: 0x10c1d0
void          Copy_10c240(char* a_dest, std::size_t a_destSize, const char* a_src, std::size_t a_count);         // external: 0x10c240

template <std::uint32_t N>
class PathString_ec0f70
{
public:
    bool Set(const char* a_string, std::uint32_t a_maxLength)
    {
        const std::uint16_t sourceLength = a_string ? static_cast<std::uint16_t>(std::strlen(a_string)) : 0;
        std::uint16_t       size = static_cast<std::uint16_t>((a_maxLength ? a_maxLength : sourceLength) + 1);
        if (size > maxLen112) {
            if (!Allocate(size, data108, maxLen112)) {
                return false;
            }
            size = std::min(size, maxLen112);
        }

        const std::uint16_t copied = size <= sourceLength ? static_cast<std::uint16_t>(size - 1) : sourceLength;
        if (data108) {
            if (a_string) {
                if (maxLen112 >= 1) {
                    if (copied != 0 && data108 > a_string && data108 <= a_string + copied) {
                        CopyOverlap_10c1d0(data108, maxLen112, a_string, copied);
                    } else if (data108 != a_string) {
                        Copy_10c240(data108, maxLen112, a_string, copied);
                    }
                    data108[copied] = 0;
                }
                len110 = copied;
            } else if (size) {
                data108[0] = 0;
                len110 = 0;
            } else {
                data108 = nullptr;
                len110 = 0;
                maxLen112 = 0;
            }
            return len110 != 0;
        }
        return false;
    }

private:
    bool Allocate(std::uint16_t, char*& a_string, std::uint16_t& a_maxLen)
    {
        a_string = buffer00;
        a_maxLen = N;
        return true;
    }

    char          buffer00[N];  // 000
    char*         data108;      // 108
    std::uint16_t len110;       // 110
    std::uint16_t maxLen112;    // 112
};
static_assert(sizeof(PathString_ec0f70<260>) == 0x118, "PathString_ec0f70 size");

bool Functionec0f70(const char* a_path, PathString_ec0f70<260>* a_dir, PathString_ec0f70<260>* a_name);  // compared: 0xec0f70
