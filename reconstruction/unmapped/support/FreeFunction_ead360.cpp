// Source exposure: mixed (this project's unit for 0xead250; the pinned image listing).
// Code origin: partly adapted from that unit, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: PrefixPath repeats the body of the merged unit 0xead250 (reconstruction/bscore/FreeFunction_ead250.cpp).
// 0xead360 MakeFullPath_ead360
#include "FreeFunction_ead360.h"

#include <cstring>

namespace
{
constexpr char kPathSeparator = 0x5C;  // the backslash between two directories
}

// Puts the directory in front of the text. Leaves an empty text when the result does not fit.
static inline std::size_t PrefixPath(char* a_text, std::size_t a_textSize, const char* a_directory)
{
    const std::size_t directoryLength = strlen(a_directory);
    const bool addSeparator = a_directory[directoryLength - 1] != kPathSeparator;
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

// Turns a relative path into a full one and returns its length, or 0 when it does not fit or the directory is not known.
std::size_t MakeFullPath_ead360(char* a_text, std::size_t a_textSize)
{
    char directory[0x104];
    if (!GetBaseDirectory_ead8a0(directory, sizeof(directory))) {
        return 0;
    }
    return PrefixPath(a_text, a_textSize, directory);
}
