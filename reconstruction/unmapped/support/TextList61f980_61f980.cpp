// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x61f980 TextList61f980::AddFormatted
// 0x61fa90 TextList61f980::AddFormattedV
// CI hash: 0x61f980 ?AddFormatted@TextList61f980@@QEAAXPEBDZZ
// CI hash: 0x61fa90 ?AddFormattedV@TextList61f980@@QEAAXPEBDPEAD@Z
// Adapted bodies: none
#include "TextList61f980_61f980.h"

#include <cstdio>
#include <cstring>

// Hands its arguments on to AddFormattedV.
void TextList61f980::AddFormatted(const char* a_format, ...)
{
    va_list args;
    va_start(args, a_format);
    AddFormattedV(a_format, args);
    va_end(args);
}

// Does nothing while g_enabled20b5410 is false, or when the text comes out empty or cannot be formatted. Otherwise adds a copy.
void TextList61f980::AddFormattedV(const char* a_format, va_list a_args)
{
    if (g_enabled20b5410) {
        char      buffer[0x400];
        const int length = vsprintf(buffer, a_format, a_args);  // BUG: original does not limit the length of the text
        if (length > 0) {
            char* text = static_cast<char*>(MemoryManager::Instance().Allocate(length + 1, 0, false));
            strcpy_s(text, length + 1, buffer);
            Add(text);
        }
    }
}
