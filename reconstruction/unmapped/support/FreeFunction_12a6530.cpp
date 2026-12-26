// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x12a6530 Function12a6530
// CI hash: 0x12a6530 ?Function12a6530@@YA_NPEBXPEBD@Z
// Adapted bodies: none
#include "FreeFunction_12a6530.h"

namespace {

// Check whether an ASCII byte is in the allowed punctuation set.
static inline bool IsAllowedAsciiSymbol(std::uint8_t ch)
{
    return ch == '+' || ch == '-' || ch == '.' || ch == '_';
}

// Check whether a trailing byte after 0xC5 is an allowed Latin character.
static inline bool IsAllowedC5Trail(std::uint8_t ch)
{
    return ch == 0x92 || ch == 0x93 || ch == 0xA0 || ch == 0xA1 ||
           ch == 0xB8 || ch == 0xBD || ch == 0xBE;
}

}  // namespace

// Validate that a non-empty UTF-8 string contains only allowed identifier/Latin characters.
bool Function12a6530(const void* unused, const char* str)
{
    (void)unused;
    if (str == nullptr) {
        return false;
    }
    std::uint8_t ch = static_cast<std::uint8_t>(*str);
    if (ch == 0) {
        return false;
    }

    do {
        if (ch >= '0' && ch <= '9') {
            ++str;
            ch = static_cast<std::uint8_t>(*str);
            continue;
        }
        if (ch >= 'A' && ch <= 'Z') {
            ++str;
            ch = static_cast<std::uint8_t>(*str);
            continue;
        }
        if (ch >= 'a' && ch <= 'z') {
            ++str;
            ch = static_cast<std::uint8_t>(*str);
            continue;
        }
        if (IsAllowedAsciiSymbol(ch)) {
            ++str;
            ch = static_cast<std::uint8_t>(*str);
            continue;
        }
        if (ch == 0xC3) {
            ++str;
            ch = static_cast<std::uint8_t>(*str);
            if (ch < 0x80 || ch > 0xBF || ch == 0xB7) {
                return false;
            }
        } else if (ch == 0xC5) {
            ++str;
            if (!IsAllowedC5Trail(static_cast<std::uint8_t>(*str))) {
                return false;
            }
        } else {
            return false;
        }
        ++str;
        ch = static_cast<std::uint8_t>(*str);
    } while (ch != 0);
    return true;
}
