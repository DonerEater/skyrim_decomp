// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PrefixPath_ead250.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xead250 PrefixPath_ead250
// CI hash: 0xead250 ?PrefixPath_ead250@@YA_KPEAD_KPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_e_o2.cpp:11
// Adapted bodies: PrefixPath_ead250.
#include "FreeFunction_ead250.h"

#include <cstring>

// Puts the directory in front of the text. Leaves an empty text when the result does not fit.
std::size_t PrefixPath_ead250(char* a_text, std::size_t a_textSize, const char* a_directory)
{
    const std::size_t directoryLength = strlen(a_directory);
    const bool addSeparator = a_directory[directoryLength - 1] != '\\';
    const std::size_t textLength = strlen(a_text);
    const std::size_t total = directoryLength + textLength + (addSeparator ? 1 : 0) + 1;
    char buffer[0x20a];
    std::size_t bufferLength;
    if (total > sizeof(buffer)) {
        buffer[0] = 0;
        bufferLength = 0;
    } else {
        strcpy_s(buffer, sizeof(buffer), a_directory);
        if (addSeparator) {
            strcat_s(buffer, sizeof(buffer), kSeparator_ead250);
        }
        strcat_s(buffer, sizeof(buffer), a_text);
        NormalizePath_ead250(buffer);
        bufferLength = strlen(buffer);
    }
    if (bufferLength < a_textSize) {
        strcpy_s(a_text, a_textSize, buffer);
        return bufferLength;
    }
    a_text[0] = 0;
    return 0;
}
