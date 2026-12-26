// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: CreateDirectoryPath_eaf480.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeaf480 CreateDirectoryPath_eaf480
// CI hash: 0xeaf480 ?CreateDirectoryPath_eaf480@@YA_NPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b40000_0_o2.cpp:568
// Adapted bodies: CreateDirectoryPath_eaf480.
#include "FreeFunction_eaf480.h"

#include <cstring>

// Makes the directory and every directory above it that is missing.
bool CreateDirectoryPath_eaf480(const char* a_path)
{
    if (g_isDirectory_eaf480(a_path)) {
        return true;
    }
    if (strlen(a_path) > 0x104) {
        return false;
    }
    char buffer[0x104];
    strcpy_s(buffer, sizeof(buffer), a_path);
    NormalizePath_eaf480(buffer);
    unsigned int start = 0;
    if (buffer[1] == ':') {
        start = 2;
    }
    while (start < sizeof(buffer) && (buffer[start] == '\\' || buffer[start] == '/')) {
        ++start;
    }
    for (unsigned int i = start; i < sizeof(buffer); ++i) {
        const char separator = buffer[i];
        if (separator == '/' || separator == '\\') {
            buffer[i] = 0;
            if (!g_isDirectory_eaf480(buffer)) {
                if (!g_makeDirectory_eaf480(buffer)) {
                    return false;
                }
            }
            buffer[i] = separator;
        }
    }
    if (g_isDirectory_eaf480(buffer) || g_makeDirectory_eaf480(buffer)) {
        return true;
    }
    return false;
}
