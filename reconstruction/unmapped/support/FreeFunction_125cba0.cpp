// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x125cba0 Function125cba0
// Adapted bodies: none
#include "FreeFunction_125cba0.h"

#include <string.h>

// Matches text case-insensitively against five known tokens and returns 0..4, or 5 when unmatched or empty.
std::int32_t Function125cba0(const void* ctx, const char* text)
{
    (void)ctx;
    std::int32_t result = 5;
    if (text != nullptr && text[0] != '\0') {
        if (_stricmp(text, g_token0_125cba0) == 0) {
            return 0;
        }
        if (_stricmp(text, g_token1_125cba0) == 0) {
            return 1;
        }
        if (_stricmp(text, g_token2_125cba0) == 0) {
            return 2;
        }
        if (_stricmp(text, g_token3_125cba0) == 0) {
            return 3;
        }
        if (_stricmp(text, g_token4_125cba0) == 0) {
            result = 4;
        }
    }
    return result;
}
