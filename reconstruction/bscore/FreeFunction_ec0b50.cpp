// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: MakeDirectories_ec0b50.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xec0b50 MakeDirectories_ec0b50
// CI hash: 0xec0b50 ?MakeDirectories_ec0b50@@YA_NPEBD_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_6_o2.cpp:625
// Adapted bodies: MakeDirectories_ec0b50.
#include "FreeFunction_ec0b50.h"

#include <cstring>

// Makes the directories one after the other; one that is there already is not an error.
bool MakeDirectories_ec0b50(const char* a_path, std::size_t a_start)
{
    char buffer[260];
    bool result = true;
    if (a_start != 0) {
        strcpy_s(buffer, 260, a_path);
    }
    char* write = buffer + a_start;
    a_path += a_start;
    FileError_ec0b50 error = kNone_ec0b50;
    while (result) {
        const char c = *a_path++;
        if (c == '\0') {
            break;
        }
        if (c == '/' || c == '\\') {
            *write = '\0';
            if (!IsEmptyText_ec0b50(buffer) && write[-1] != ':') {
                error = MakeDirectory_ec0b50(buffer);
            }
            if (error == kNone_ec0b50 || error == kAlreadyExists_ec0b50) {
                result = true;
            } else {
                result = false;
            }
            *write = g_separator_ec0b50;
        } else {
            *write = c;
        }
        ++write;
    }
    return result;
}
