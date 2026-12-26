// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125b090 Function125b090
// Adapted bodies: none
#include "FreeFunction_125b090.h"

#include <string>

// Parses a decimal string into a 64-bit unsigned integer, returning 0 on null.
std::uint64_t Function125b090(const char* a_text)
{
    if (a_text != nullptr) {
        return std::stoull(a_text);
    }
    return 0;
}
